#include<cmath>
#include<iostream>
#include<cstdio>
#include <typeinfo>//ver tipo de variable
#include<map>
using namespace std;

int main(){
    int hola{1};
    float b{1.2};
    double c{1.3};
    
    cout <<hola;
    cout <<b;
    cout <<c;

    std::map<std::string, int  > ages{
        {"Alice", 10, },
        {"Bob", 20, }
    };
    std::cout<<ages["Alice"];
    std::cout<<ages["Bob"];

    for(auto [var,g]  : ages){
        cout<< var<<"\n";
        cout<< g<<"\n";
    }

    return 0;
    
}

