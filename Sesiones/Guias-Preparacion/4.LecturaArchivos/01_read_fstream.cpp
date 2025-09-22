#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <iostream>
#include <fstream>


int main(int argc, char *argv[]){
    system("clear");
    std::ifstream ifs("input.txt");
    if(!ifs.is_open()){
        std::cerr<<"No se puede abrir el archivo";
        return 1;
    }   

    std::string line;
    int n=0;
    while(std::getline(ifs, line)){
        std::cout<<line<<"\n";
        n++;
    }
    return 0;
}