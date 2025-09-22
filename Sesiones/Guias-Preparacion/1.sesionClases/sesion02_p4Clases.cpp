
// C++ Program to Demonstrate
// Operator Overloading
#include <iostream>
#include "sesion02_p4Clases.h"
using namespace std;

int main()
{
    utilidades::Complex c1(10, 5), c2(2, 4);
    utilidades::Complex c3 = c1 + c2;
    
    c3.print();
    utilidades::Complex::saludo();
 
    auto var = utilidades::hola_mundo(0);
    std::cout<<var;
}