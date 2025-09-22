#include <iostream>
#include <cctype>
#include <fstream>
#include <cmath>

using namespace std;

int main(){

float momentos_x,momentos_z,masa,energia_depositada,momentos_y;
int evento,identificacion,estación;                                                                                                                                                                                                                                                                                                               
fstream datos;

datos.open("fileclasexx.txt",ios::in);
float max_energy = 0.0;
float min_energy = 1000000;
float bins[24] = {0};

while(!datos.eof()){
datos>>evento>>identificacion>>estación>>momentos_x >>momentos_y>> momentos_z>>masa>>energia_depositada;


float P = sqrt(pow(momentos_x,2)+pow(momentos_y,2)+pow(momentos_z,2));
float E_t = sqrt(pow(P,2)+pow(masa,2));


if (E_t >= max_energy){
     max_energy = E_t;
}
else if(E_t <= min_energy){
    min_energy = E_t;
}


for (int i=0; i<=23; i++){
    if ( E_t>=5000*i && E_t<5000*(i+1)){
        bins[i] += 1 ;
}

}

}


cout<<"Energía max es: "<<max_energy<<endl;
cout<<"Energía min es: "<<min_energy<<endl;

for (int i=0; i<=23; i++){
    cout<<5000*i<<"-"<<5000*(i+1)<<" ("; 
    cout<<bins[i]<<")"<<endl; 
}

    return 0;
}