// Mi primer programa

#include <iostream> // Permite llamar cout y cin
using namespace std; // Evita que tengamos que poner std::

int main() // Función principal (Función entera con retorno entero)
{

//Cuerpo del programa

string nombre;
float edad;

cout<<"Digite el nombre"<<endl;
cin>>nombre; // Espacio de interacción con el teclado

cout<<"Digite la edad"<<endl;
cin>>edad;

cout<<"Nombre: "<<nombre<<endl;
cout<<"Edad: "<<edad<<endl;



return 0;
}

// Se crea un ejecutable con g++ -o cl1 clase1.c  (cl1 es el nombre del ejecutable)
// En caso de querer compilar más de un archivo con *.c
// Para ejecutar se ./cl1
// std::cout es como si llamara std(count) análogamente a como se hace con las funciones f(x)
// cin almacena lo que pide el cout

