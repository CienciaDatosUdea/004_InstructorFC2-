
#include <iostream>
#include <cmath>
using namespace std;

unsigned long long factorial(int);


int main(){
double y,x, limite;
int i = 0;
long double suma = 0;



cout<<"Ingrese un valor de x para calcular sin(x)"<<endl;
cin>>x;

cout<<"De cuántos términos quiere la expasión"<<endl;
cin>>limite;

if (limite<=20){
while(i<=limite){
    y = pow(-1,i)*(pow(x,(2*i)+1)/factorial((2*i)+1));

    suma = suma + y ;
    
    i++;
}

cout<<"Sin(x) por serie de taylor: "<<suma<<endl;
cout<<"Sin(x) de C++: "<<sin(x)<<endl;
}
else{
    cout<<"La cantidad de términos debe ser menor o igual que 20 "<<endl;

}


}


unsigned long long factorial(int n){
    long long  n_fact=1, i;

    for (i=1 ;i<=n; i++){
        n_fact =  n_fact* i;
    }
    return n_fact;
}