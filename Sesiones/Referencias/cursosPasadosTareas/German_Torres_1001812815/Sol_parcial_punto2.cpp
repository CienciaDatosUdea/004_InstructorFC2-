#include <iostream>
#include <cctype>
#include <fstream>
#include <cmath>

using namespace std;

int main(){

float momentos_x,momentos_z,masa,energia_depositada,momentos_y;
int evento,identificacion,estación;   
                                                                                                                                                                                                                                                                                                   
fstream output;
fstream datos;

output.open("output.txt",ios::out);
datos.open("fileclasexx.txt",ios::in);

while(!datos.eof()){
datos>>evento>>identificacion>>estación>>momentos_x >>momentos_y>> momentos_z>>masa>>energia_depositada;

float P = sqrt(pow(momentos_x,2)+pow(momentos_y,2)+pow(momentos_z,2));
float E_t = sqrt(pow(P,2)+pow(masa,2));
float theta = acos(momentos_z/P);

output<<E_t<<" "<<theta<<" "<<energia_depositada<<endl;
 

}
    return 0;
}

