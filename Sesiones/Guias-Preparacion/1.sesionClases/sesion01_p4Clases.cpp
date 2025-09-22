
// C++ Program to Demonstrate
// Operator Overloading
#include <iostream>
using namespace std;

//Sobrecarga de operadores

class Complex {
private:
    int real;
    int imag;

public:
    Complex (int r, int i): real(r), imag(i){
            std::cout << "Complex creado con " << real << " + i" << imag << "\n";
    }
    
    Complex operator+(Complex const& obj){
        // Complex res;
        // res.real = real + obj.real;
        // res.imag = imag + obj.imag;
//        return res;
        return Complex(real + obj.real, imag + obj.imag);

    }
    void print() { cout << real << " + i" << imag << '\n'; }
};

int main()
{
    Complex c1(10, 5), c2(2, 4);
    Complex c3 = c1 + c2;
   // c3.print();
 
}