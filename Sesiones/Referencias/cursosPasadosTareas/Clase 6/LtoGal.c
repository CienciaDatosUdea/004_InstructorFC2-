#include <iostream>    
#include <cmath>        
#define M_pi 3.141592                         
using namespace std;                           

int main()                                     
{
 int i=1; float l;
 do {l = i*3.785; cout<<i<<" galones son "<<l<<" litros"<<endl; i++;} while(i<=20);
 return 0;
}