
#include<iostream>
#include<cmath>
using namespace std;

int main(){

int n;

cout<<"Ingrese el número n:"<<endl;
cin>>n;

    float n_fact=1;
    int i;
    for (i=1 ;i<=n; i++){
        n_fact =  n_fact* i;
    }


cout<<"El factorial de n es:"<<n_fact<<endl;

float f = 1/n_fact;

cout<<"El valor de la función f(n)=1/n!:"<<f<<endl;
return 0;
}