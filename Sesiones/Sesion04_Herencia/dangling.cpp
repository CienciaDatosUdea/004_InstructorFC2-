# include <cstdio>
# include <iostream>
# include <cmath>

int &dameEntero() {
    int x = 42;       // 'x' vive en la pila de esta función
    return x;         // devolvemos referencia a algo que pronto desaparecerá
}

int main() {
    int &ref = dameEntero(); // 'ref' ahora es dangling
    std::cout << ref;        // comportamiento indefinido
}
