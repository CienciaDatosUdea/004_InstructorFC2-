// pi_aproximacion.cpp
#include <iostream>
#include <iomanip>   // fixed, setprecision
#include <cmath>     // M_PI, fabs

using namespace std;

/*-----------------------------------------------------------
 *  Serie de Leibniz:
 *      pi ≈ 4 * Σ_{k=0}^{n-1} (-1)^k / (2k+1)
 *----------------------------------------------------------*/
double calcularPiLeibniz(int n) {
    double suma = 0.0;
    int signo = 1;                    // +1, -1, +1, -1, ...

    for (int k = 0; k < n; ++k) {
        suma += signo * (1.0 / (2 * k + 1));
        signo *= -1;                  // alternar signo
    }
    return 4.0 * suma;
}

/*-----------------------------------------------------------
 *  Forma separada:
 *      pi ≈ 8 * ( Σ 1/(4k+1)  -  Σ 1/(4k+3) )
 *----------------------------------------------------------*/
double calcularPiSeparado(int n) {
    double sumaPos = 0.0;             // 1, 5, 9, ...
    double sumaNeg = 0.0;             // 3, 7, 11, ...

    for (int k = 0; k < n; ++k) {
        sumaPos += 1.0 / (4 * k + 1);
        sumaNeg += 1.0 / (4 * k + 3);
    }
    return 8.0 * (sumaPos - sumaNeg);
}

int main() {
    int n;
    cout << "Ingrese el número de términos: ";
    if (!(cin >> n) || n <= 0) {
        cerr << "Error: n debe ser un entero positivo.\n";
        return 1;
    }

    double piLeibniz = calcularPiLeibniz(n);
    double piSeparado = calcularPiSeparado(n);
    double piReal = M_PI;

    cout << fixed << setprecision(6) << '\n';
    cout << "≈π por Leibniz           : " << piLeibniz   << '\n';
    cout << "≈π por términos separados: " << piSeparado  << '\n';
    cout << "π real (M_PI)            : " << piReal      << '\n';
    cout << "Error Leibniz            : " << fabs(piReal - piLeibniz)  << '\n';
    cout << "Error Separado           : " << fabs(piReal - piSeparado) << '\n';
    return 0;
}
