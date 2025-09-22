#include<iostream>
#include<cmath>
#include<cstdio>

/*
Este programa nuestra el uso de namespace junto con los templates

*/

namespace utilidades{
    double hola_mundo(double x){
        return x;
    }
    
    int hola_mundo(int  x){
        return x;
    }

    
    template<typename A, typename B, typename C>
    std::tuple<A, B, C> hola_namespace(A x, B y, C z){
        return {x, y, z};
    }     

    template<typename A, typename B, typename C>
    std::tuple<A, B, C> hola_make_tuple(A x, B y, C z){
        int a=1, b=2, c=10;        
        return std::make_tuple(a*x, b*y, c*z);
    }
    
}


int main(){
//     int x,y, z;
//    double a, b, c;
//     std::string m,n,u;
    
    int i ;    
    auto var = utilidades::hola_mundo(0);
    std::cout<<var;


    std::tuple<int, int, int>v = utilidades::hola_namespace(1, 2, 3 );
    auto valores = utilidades::hola_namespace(1, 2, 3 );
    
    
    std::cout<<"-----------------------------";
    // std::apply([](auto&&... args) {
    //     ((std::cout << args << "\n"), ...);  // fold expression para imprimir todos
    // }, v);

    auto u = utilidades::hola_make_tuple(1, 2, 3);
    std::cout<< std::get<0>(u);

}