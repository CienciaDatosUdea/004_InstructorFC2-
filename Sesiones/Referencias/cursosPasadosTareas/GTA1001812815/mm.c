#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

int main() {
    std::ifstream inputFile("datos.txt");
    std::vector<int> datos;
    int numero;

    // Leer datos del archivo
    if (!inputFile) {
        std::cerr << "Error al abrir el archivo." << std::endl;
        return 1;
    }

    while (inputFile >> numero) {
        datos.push_back(numero);
    }
    inputFile.close();

    // Ordenar los datos
    std::sort(datos.begin(), datos.end());

    // Mostrar los 10 menores
    std::cout << "10 menores:\n";
    for (size_t i = 0; i < std::min<size_t>(10, datos.size()); ++i) {
        std::cout << datos[i] << std::endl;
    }

    // Mostrar los 10 mayores
    std::cout << "\n10 mayores:\n";
    for (size_t i = datos.size(); i > std::max<int>(0, datos.size() - 10); --i) {
        std::cout << datos[i - 1] << std::endl;
    }

    return 0;
}
