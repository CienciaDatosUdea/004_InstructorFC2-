#include<cmath>
#include<iostream>
#include<cstdio>
#include <typeinfo>//ver tipo de variable
using namespace std;

int main(){

    tuple<int, double, double, string, bool> p(1, 1.0, 1.0, "hola", true) ;
    tuple<int, double, double, string, bool> val;
    static tuple<int, double, double, string, bool> u(1, 1.0, 1.0, "hola", true) ;
    //no se puede moficar
    get<0>(val)=1;
    get<1>(val)=2.0;
    get<2>(val)=1.0;
    get<3>(val)="hola";
    get<4>(val)=true;

    if( get<4>(p)){
        cout<<"hola mundo\n";
    }

    int ages[]={1, 4, 5};
    string names[]={"Pepe", "Grillo", "Happy"};

    cout<< get<4>(p)<<"\n";

    cout<< typeid(get<2>(p)).name();
    cout<<"---------";

    int prueba[10];
    cout<<ages[0];
    cout<<names[0]<<"\n";



    return 0;
}

