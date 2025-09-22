#include <iostream> // Include the iostream library for input/output operations
#include <cstdio>
using namespace std;

int suma(int arr[], int n) {
    int total = 0;
    for(int i = 0; i < n; i++) 
        total += arr[i];
    
    return total;
}

int suma(int a, int b) { 
    return a + b; 
    }

double suma(double a, double b){
    return a+b;
}


//plantilla 
template<typename T, typename U>
auto suma_template(T a, U b) {
    return a + b;          // funciona con int, double, float, long…
}

int main() { // The main function, where program execution begins    
    int i;
    i = 0;
    int datos [] ={4, 5, 6};
    
   
 

    cout << "Hello, World!\n";
    cout << "'''''.'''''''''''''''\n";
    cout << "hola mundo " << i << "Esta es un texto\n";
    fprintf(stdout, "hola mundo %d", i);
    fprintf(stdout, "hola mundo %p", &i);

    cout << "'''''.'''''''''''''''\n";
    cout << "suma " << suma(12, 10) <<"\n"; 
    cout << "suma " << suma(12.4, 10.0) <<"\n"; 
    cout << "suma " << suma(datos, 3) <<"\n"; 
    cout << "'''''.'''''''''''''''\n";

    cout << "'''''.'''''''''''''''\n";
    int x = 3;
    double y = 4.5;
    auto resultado = suma_template(x, y);
 
    cout << "resultado!\n"<<resultado;
    cout << "'''''.'''''''''''''''\n";
    return 0; 
    
}