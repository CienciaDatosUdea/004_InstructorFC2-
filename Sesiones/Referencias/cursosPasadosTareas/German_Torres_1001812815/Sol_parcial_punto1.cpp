#include <iostream>
#include <cctype>
#include <fstream>
#include <cmath>


using namespace std;

float v(float);


int main(){


float dt = 0.001;

for(int t = 0; t<=10; t++){
    float a = (v(t+dt)-v(t))/dt;
    cout<<"Aceleración en t= "<<t<<" es igual a: "<<a<<endl;
}


float dt_integral = 0.1;
float tiempo = 0;
float integral_sup = 0 ;
float integral_inf = 0 ;

while (tiempo <= 10){
    integral_inf += v(tiempo)*dt_integral;
    tiempo += dt_integral;
    integral_sup += v(tiempo)*dt_integral;
}

cout<<"Desplazamiento del cuerpo: "<<(integral_inf+integral_sup)/2<<endl;


    return 0;
}


float v(float t){
    float vel = pow(t-5,2);
    return vel;
}