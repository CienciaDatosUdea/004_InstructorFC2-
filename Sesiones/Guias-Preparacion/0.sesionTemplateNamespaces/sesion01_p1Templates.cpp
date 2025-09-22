#include<iostream>
#include<cmath>
#include<cstdio>

using namespace std;

template <typename H> //funcion tipo template
H identidad(H valor){
    return valor;
}

double entero(int a);
double flotante(int b);
std::string caracter(std::string x);

template <typename A, typename B>
std::pair<A, B> combinar(A x, B y){
    return {x, y};
}




template<typename A, typename B, typename C>
std::tuple<A, B, C> combinar_tuples(A x, B y, C z){
    return {x, y, z};
}

int main(){
    system("clear");
    int a ;   
    double b;
    std::string c;
    
    a = entero(1);
    b = flotante(1.0);
    c = caracter("hola mundo");

    cout<<"==================\n";
    cout<<a<<"\n";
    cout<<b<<"\n";
    cout<<c<<"\n";
    cout<<"==================\n";
    
    // Equivalencia usando un template
    a = identidad(1);
    b = identidad(1.0);
    c = identidad("hola mundo");
    cout<<"hola mundo\n";
    cout<<a<<"\n";
    cout<<b<<"\n";
    cout<<c<<"\n";
    
    cout<<"==================\n";
    int f;
    int x,  y;
    
    auto p1 = combinar(3, 4.5);
    auto p2 = combinar("hola", true);
    cout<< p1.first<<"\n";
    cout<< p1.second<<"\n";
    cout<< p2.first<<"\n";
    cout<< p2.second<<"\n";

    
    auto p3 = combinar_tuples(1, 2, 3 );   
    std::tuple<int, int, int> p3 = combinar_tuples(1, 2, 3 );   

    auto [m,w,v] = combinar_tuples(1, 2, 3 );
    cout<<std::get<0>(p3);
    cout<<std::get<1>(p3);
    cout<<std::get<2>(p3);
    
    int u = std::get<0>(p3)*std::get<0>(p3);
    cout<<u;
    
    cout<<"\n"; 
    cout<<m<<"\n"; 
    cout<<w<<"\n"; 
    cout<<v<<"\n"; 
}

double entero(int a){
    return a;
}

double flotante(int b){
    return b;    
}

std::string caracter(std::string x){
    return x;
}
