#include <iostream>
#include <vector>
#include <memory>
#include <cmath>


class Ejemplo {
public:
    void saluda() {
        std::cout << "Hola sin nombre\n";
    }
    //Sobrecarga del metodo
    void saluda(std::string nombre) {
        std::cout << "Hola " << nombre << "\n";
    }
    void saluda(std::string nombre, int edad) {
        std::cout << "Hola " << nombre << edad<<"\n";
    }

};
int main(){
    Ejemplo a;
    a.saluda( );   
    a.saluda("hola mundo" );
    a.saluda("hola mundo", 10 );


    return 0;
}