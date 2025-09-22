#include <iostream>
#include <cctype>
#include <fstream>
#include <cmath>

using namespace std;

int main(){

float momentos_x,momentos_z,masa,energia_depositada,momentos_y;
int evento,identificacion,estación;   
float bins[24] = {0};     

fstream output;
fstream datos;

output.open("Histograma_energia.txt",ios::out);
datos.open("fileclasexx.txt",ios::in);


while(!datos.eof()){
datos>>evento>>identificacion>>estación>>momentos_x >>momentos_y>> momentos_z>>masa>>energia_depositada;

float P = sqrt(pow(momentos_x,2)+pow(momentos_y,2)+pow(momentos_z,2));
float E_t = sqrt(pow(P,2)+pow(masa,2));



for (int i=0; i<=23; i++){
    if ( E_t>=5000*i && E_t<5000*(i+1)){
        bins[i] += 1 ;
}

}

}
for (int i=0; i<=23; i++){
    output<<5000*i<<"-"<<5000*(i+1)<<" ( "<<bins[i]<<" )"<<endl; 
}

for (int i=0; i<=23; i++){
    output<<5000*i<<"-"<<5000*(i+1)<<" ( "<<bins[i]<<" )"<<endl; 
}

    return 0;
}
