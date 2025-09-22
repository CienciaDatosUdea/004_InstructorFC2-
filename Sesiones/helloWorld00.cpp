#include <iostream>
using namespace std;

//g++ -Wall helloWorld00.cpp - o helloWorld00.out

int main() {
    int x = 5;
    int y;
    int z=4;
//    add %w0, %w1, %w2, en amd, 

    asm volatile (
        "add %w0, %w1, %w2\n" : 
        "=r"(y)
        : "r"(x), "r"(z)
    );



    cout << "Resultado: " << y<<"\n";
    return 0;
}

// #Ejemplo en ensamblador
// #include <iostream>
// using namespace std;

// int main() {
//     int x = 5;
//     int z = 4;
//     int y;

//     asm volatile (
//         "movl %1, %%eax\n\t"   // mover x a eax
//         "addl %2, %%eax\n\t"   // sumar z a eax
//         "movl %%eax, %0\n\t"   // mover resultado a y
//         : "=r"(y)              // salida
//         : "r"(x), "r"(z)       // entradas
//         : "%eax"               // clobbered register
//     );

//     cout << "Resultado: " << y << endl;
//     return 0;
// }
