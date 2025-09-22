
// C++ Program to Demonstrate
// Operator Overloading
#include <iostream>
using namespace std;





namespace utilidades{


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

        static void saludo() {
            std::cout << "Hola desde Complex\n";
        }
    };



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
