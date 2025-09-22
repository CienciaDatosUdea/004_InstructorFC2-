#include <cmath>
#include <cstdio>
#include <fstream>
#include <iostream>
#include <cstdio>


int main(int argc, char *argv[]){
    system("clear");
    std::ofstream ofs("output.txt");

    if(ofs.is_open()){
        ofs<<"x\t y\t \n";
    }   
    ofs.close();

    ofs.open("output.txt", std::ios::app);    
    for(int i=0;i<=10;i++ ){
        ofs<<i<<"\t"<<i+1<<"\n";
    }
    ofs.close();



    return 0;
}