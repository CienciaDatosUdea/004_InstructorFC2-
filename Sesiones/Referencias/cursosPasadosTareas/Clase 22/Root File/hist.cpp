#include <iostream>
#include <TCanvas.h>
#include <TH1F.h>
#include <TF1.h>
#include <TH2F.h>
#include <cctype>
#include <fstream>
#include <TFile.h>
#include <cmath>

using namespace std;

int hist(){	

TFile *f = new TFile("XXXTENTATION.root", "RECREATE");

float momentos_x,momentos_z,masa,energia_depositada,momentos_y;
int evento,identificacion,estación;
float bins[24] = {0};     

float hbin;
fstream datos;
fstream output;
fstream energias;
float max_energy_deposit = 0.0;
float min_energy_deposit = 1000000;
float max_energy = 0.0;
float min_energy = 1000000;


datos.open("fileclasexx.txt",ios::in);
output.open("Energía.txt",ios::out);


while(!datos.eof()){
datos>>evento>>identificacion>>estación>>momentos_x >>momentos_y>> momentos_z>>masa>>energia_depositada;

float P = sqrt(pow(momentos_x,2)+pow(momentos_y,2)+pow(momentos_z,2));
float E_t = sqrt(pow(P,2)+pow(masa,2));
float E_dep = energia_depositada;

if (E_t >= max_energy){
     max_energy = E_t;
}
else if(E_t <= min_energy){
    min_energy = E_t;
}

if (energia_depositada >= max_energy_deposit){
     max_energy_deposit = energia_depositada;
}
else if(energia_depositada <= min_energy_deposit){
    min_energy_deposit = energia_depositada;
}

output<<E_t<<" "<<E_dep<<endl;

}

TCanvas *cv = new TCanvas("cv", "mycanvas",0,0,720,1080);
cv -> Divide(2,2);
TH1F *h1 = new TH1F("hist1","Energia Total",100,min_energy,max_energy);
TH1F *h2 = new TH1F("hist2","Energia Depositada",100,min_energy_deposit,max_energy_deposit);
TH1F *h3 = new TH1F("hist_test","Energia Total Pesada",100,min_energy,max_energy);
TH1F *h4 = new TH1F("hist3","Energia por partícula",100,min_energy,max_energy);
TH2F *h5 = new TH2F("hist2D","Energia Total y Energia depositada",100,min_energy,max_energy,100,min_energy_deposit,max_energy_deposit);

float E_total, E_deposit;

energias.open("Energía.txt",ios::in);

while(!energias.eof()){
energias>>E_total>>E_deposit;

h1 -> Fill(E_total);

h2 -> Fill(E_deposit);

h3 -> Fill(E_total, E_deposit);

h5 -> Fill(E_total, E_deposit);
}

for (int i = 0; i< h1 -> GetNbinsX(); i++){
    float num_particulas = h1 -> GetBinContent(i);
    float E_depositada = h3 -> GetBinContent(i);
    if (num_particulas > 0) {
        float E_partícula = E_depositada/num_particulas;
        h4 -> SetBinContent(i, E_partícula);
    }
}



cv -> cd(1);
h1 -> Draw();

cv -> cd(2);
h2 -> Draw();

cv -> cd(3);
h4 -> Draw();

cv -> cd(4);
h5 -> Draw("lego");

h1 -> Write("Hist");



return 0;
}

