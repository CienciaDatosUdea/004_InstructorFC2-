#include<cmath>
#include<iostream>
#include<cstdio>

//using namespace std;
class Persona{
    public:
        std::string name; 
        int edad;
        static int contador;    
    void saludar(){
        std::cout <<"Hola soy"<< name<< "y mi edad es"<<edad;
    };
    static void llevar_cuenta(){
        contador++;
        std::cout<<"este es el valor del contador \n"<<contador;
    }
};
int Persona::contador=1;


class Animal{
    public:
    std::string animal_;
    std::string sonido;
    std::string color;
    int numero_patas;

    // Constructor de la clase
    Animal(std::string a,std::string b,std::string c,int d ): 
        animal_(a), sonido(b), color(c), numero_patas(d){}
    
        
    //
    ~Animal() {
        std::cout << animal_ << " ha sido destruida.\n";
    }
    void hacer_sonido(){
        std::cout<< "\nEl "<< animal_ << "hace " << sonido<<"\n";
    }


};


int main(){
    Persona P; 
    P.name = "Ana";
    P.edad = 10;
    P.llevar_cuenta();
    
    
    Animal a1("gato", "miau", "adf",3);
    a1.hacer_sonido();
   
}




// Static importante
// Significa: variable local que conserva su valor entre llamadas
//Cada vez que se llama, llamadas mantiene su valor anterior, como si fuera "global para esa función".

void contarLlamadas() {
    static int llamadas = 0;
    llamadas++;
    std::cout << "Esta función ha sido llamada " << llamadas << " veces\n";
}



// #include <iostream>
// #include <fstream>
// #include <vector>

// class Particula {
//     double x, v, a;
//     std::ofstream archivo;

// public:
//     Particula(double x0, double v0, double a0) : x(x0), v(v0), a(a0) {
//         archivo.open("trayectoria.txt");
//         if (archivo.is_open()) {
//             archivo << "tiempo\tposicion\tvelocidad\n";
//         }
//     }

//     void simular(double dt, int pasos) {
//         for (int i = 0; i <= pasos; ++i) {
//             double t = i * dt;
//             archivo << t << "\t" << x << "\t" << v << "\n";
//             x += v * dt;
//             v += a * dt;
//         }
//     }

//     ~Particula() {
//         if (archivo.is_open()) {
//             archivo << "# Simulación finalizada.\n";
//             archivo.close(); // ✅ Destructor asegura que el archivo se cierra bien
//             std::cout << "Archivo guardado correctamente.\n";
//         }
//     }
// };

// int main() {
//     Particula p(0.0, 1.0, 0.5); // posición inicial 0, velocidad 1 m/s, aceleración 0.5 m/s²
//     p.simular(0.1, 50);         // simula 5 segundos con paso 0.1
//     // Destructor se llama automáticamente al final
// }

