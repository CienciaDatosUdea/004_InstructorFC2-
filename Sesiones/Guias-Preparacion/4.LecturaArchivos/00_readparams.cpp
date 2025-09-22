#include <iostream>
#include <cmath>
#include <cstdio>

using namespace std;

/*
int	    std::stoi()
long	std::stol()
float	std::stof()
double	std::stod()
long double	std::stold()
*/

int main(int argc, char *argv[]){
    system("clear");
    cout<<argc;  //numero de argumentos que se pasan
    std::tuple<std::string, int, int, int> v;

    // if(argc<5){
    //     std::cerr<<"Se neceistan 4 elementos\n";
    //     exit(1);        
    // }   

    for(int i=0;i<argc;i++){
        cout<<argv[i]<<"\n";        
        
    }
    int a = std::stoi ("0");
    double b = std::stod ("0.0");
    cout<<a<<"\n";
    cout<<b<<"\n";
    
    
    return 0;
}