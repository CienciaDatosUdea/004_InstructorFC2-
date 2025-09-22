#include <iostream>
#include <TCanvas.h>
#include <TH1F.h>
#include <TF1.h>


int root_test(){

float hbin;


TCanvas *cv = new TCanvas("cv", "mycanvas",0,0,720,1080);
cv -> Divide(2,2);

cv -> cd(1) ;
TH1F *h1 = new TH1F("hist1","Histogram",100,-10,10);
h1 -> FillRandom("gaus",100);
h1 -> Draw();

cv -> cd(2);
TF1 *f1 = new TF1("sin","abs(sin(x)/x)",-10,10);
TH1F *h2 = new TH1F("hist2","Histogram",1000,-10,10);
h2 -> FillRandom("sin",1000);
h2 -> Draw();

cv -> cd(3);
TH1F *h3 = new TH1F("hist3","Histogram",100,-10,10);
float hbin_cumulate = 0;

for (int i=0 ;i<=100; i++){
    hbin = h1 -> GetBinContent(i);
    hbin_cumulate = hbin_cumulate + hbin;
    h3 -> Fill(h3 ->GetBinCenter(i),hbin_cumulate);
}
h3 -> Draw();

return 0;
}

