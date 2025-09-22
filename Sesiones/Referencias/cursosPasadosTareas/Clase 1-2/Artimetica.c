// Mi primer programa

#include <iostream> // Permite llamar cout y cin (Es como una)
using namespace std; // Evita que tengamos que poner std::

int main() // Función principal (Función entera con retorno entero)
{

//Cuerpo del programa

float a,b,c;


cout<<"Digite a"<<endl;
cin>>a;
cout<<"Digite b"<<endl;
cin>>b;

c = a + b;
cout<<"La suma entre a y b es: "<<c<<endl;
return 0;
}

// Se crea un ejecutable con g++ -o cl1 clase1.c  (cl1 es el nombre del ejecutable)
// En caso de querer compilar más de un archivo con *.c
// Para ejecutar se ./cl1
// std::cout es como si llamara std(count) análogamente a como se hace con las funciones f(x)
// cin almacena lo que pide el cout

