
#include <iostream>
#include <cmath>
using namespace std;

int main(){

float c1,c2,h;

cout<<"Ingrese el cateto 1"<<endl;
cin>>c1;

cout<<"Ingrese el cateto 2"<<endl;
cin>>c2;

if(c1>0 && c2>0){
    h = sqrt(pow(c1,2)+pow(c1,2));
cout<<"La hipotenusa del triángulo rectángulo es:"<< h <<endl;
}
else{
    cout<<"Ambos catetos deben ser positivos"<<endl;
}


return 0;
}


