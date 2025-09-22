#include "difussion_model.h"
#include <iostream>

int main(){    
    Grid G(0, 10, 100);
    for(int i=0;i<100;i++)
        std::cout<<G.x[i]<<"\n";
    return 0;

}