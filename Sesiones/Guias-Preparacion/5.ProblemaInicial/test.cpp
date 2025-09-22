#include <iostream>
#include <cmath>
#include <cstdlib>
#include <ctime>
#include <limits>
#include <iomanip>

using namespace std;

const int N = 5;
const double r = 1.0;
const double R = 2.0 * r;
const double ETA = 0.05;
const int MAX_ITERS = 10000;
const double EPS = 1e-6;

// --- Definición de punto 2D ---
struct Punto {
    double x;
    double y;
};

// --- Funciones auxiliares ---

double norma(const Punto& p) {
    return sqrt(p.x * p.x + p.y * p.y);
}

void normalizar(Punto& p, double radio) {
    double n = norma(p);
    if (n > EPS) {
        p.x = radio * p.x / n;
        p.y = radio * p.y / n;
    }
}

double distancia(const Punto& a, const Punto& b) {
    double dx = a.x - b.x;
    double dy = a.y - b.y;
    return sqrt(dx * dx + dy * dy);
}

double random_angulo() {
    return (double(rand()) / RAND_MAX) * 2.0 * M_PI;
}

// --- Inicializar puntos ---
void generar_puntos(Punto puntos[N]) {
    for (int i = 0; i < N; ++i) {
        double theta = random_angulo();
        puntos[i].x = R * cos(theta);
        puntos[i].y = R * sin(theta);
    }
}

// --- Energía total (repulsión) ---
double energia_total(const Punto puntos[N]) {
    double E = 0.0;
    for (int i = 0; i < N; ++i)
        for (int j = i + 1; j < N; ++j) {
            double d = distancia(puntos[i], puntos[j]);
            if (d < EPS) return numeric_limits<double>::infinity();
            E += 1.0 / (d * d);
        }
    return E;
}

// --- Gradientes de repulsión ---
void calcular_gradientes(const Punto puntos[N], Punto grad[N]) {
    for (int i = 0; i < N; ++i) {
        grad[i].x = 0.0;
        grad[i].y = 0.0;
        for (int j = 0; j < N; ++j) {
            if (i == j) continue;
            double dx = puntos[i].x - puntos[j].x;
            double dy = puntos[i].y - puntos[j].y;
            double d = sqrt(dx * dx + dy * dy);
            if (d > EPS) {
                double f = 2.0 / (d * d * d * d);
                grad[i].x += f * dx;
                grad[i].y += f * dy;
            }
        }
    }
}

// --- Optimización por descenso de energía + proyección ---
void optimizar(Punto puntos[N]) {
    Punto grad[N];
    for (int iter = 0; iter < MAX_ITERS; ++iter) {
        calcular_gradientes(puntos, grad);
        for (int i = 0; i < N; ++i) {
            puntos[i].x -= ETA * grad[i].x;
            puntos[i].y -= ETA * grad[i].y;
            normalizar(puntos[i], R);
        }
    }
}

// --- Verificación final ---
bool verificar_solucion(const Punto puntos[N]) {
    for (int i = 0; i < N; ++i)
        for (int j = i + 1; j < N; ++j)
            if (distancia(puntos[i], puntos[j]) < 2 * r - EPS)
                return false;
    return true;
}

// --- Imprimir resultados ---
void imprimir_puntos(const Punto puntos[N]) {
    cout << fixed << setprecision(6);
    for (int i = 0; i < N; ++i) {
        cout << "Centro " << i + 1 << ": (" << puntos[i].x << ", " << puntos[i].y
             << "), norma = " << norma(puntos[i]) << "\n";
    }
}

// --- main ---
int main() {
    srand(time(NULL));

    Punto puntos[N];
    generar_puntos(puntos);
    optimizar(puntos);

    if (verificar_solucion(puntos)) {
        cout << "¡Solución válida! Los círculos no se superponen.\n";
    } else {
        cout << " Hay superposición entre círculos con N = " << N << ".\n";
    }



    imprimir_puntos(puntos);
    
    int reintentos = 10;
    bool exito = false;
    for (int intento = 0; intento < reintentos && !exito; ++intento) {
        generar_puntos(puntos);
        optimizar(puntos);
        exito = verificar_solucion(puntos);
    }
    imprimir_puntos(puntos);

    return 0;
}
