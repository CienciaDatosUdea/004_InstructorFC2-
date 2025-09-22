//g++ -std=c++11 -Wall sesion02_p4Clases.cpp -o sesion02_p4Clases.out
# include<cmath>
# include<stdio.h>
# include<iostream>
# include<cstdio>

using namespace std;

int main(){
    system("clear");
    int* p;
    double *m;
    int a=10;

    p=&a;
    cout<<m<<"\n";
    cout<<a<<"\n";
    cout<<&a<<"\n";
    cout<<p<<"\n";
    cout<<*p<<"\n";
    cout<<"-----------"<<"\n";
    
    int v=5;
    int *u; //posiciones de memoria.
    int **w; //Re apuntar
    
    u=&v; //A u le llevo el valor en la posicion de memoria de v
    
    cout<<*u<<"\n";
    cout<<&u<<"\n";
    cout<<&v<<"\n";

    w=&u;
    cout<<w<<"\n";
    cout<<*w<<"\n";
    cout<<**w<<"\n";
    cout<<&w<<"\n";

}