/******************************************************************
 *  Kissing-number en 2-D por minimización de energía en la circunferencia
 *  g++ -O2 kissing.cpp -o kissing && ./kissing
 ******************************************************************/
#include <bits/stdc++.h>
using namespace std;

struct Punto { double x, y; };

constexpr double r   = 1.0;          // radio de cada círculo
constexpr double R   = 2.0 * r;      // radio del círculo guía
constexpr int    N   = 6;            // <= 6 para solución “kissing”
constexpr int    MAX_IT = 30'000;
constexpr double ETA0 = 0.15;        // paso inicial en radianes
constexpr double TOL  = 1e-10;       // tolerancia para detenerse

// ----------------- utilidades -----------------
double dist2(double a, double b)        { return 4.0 * sqr(sin((a-b)/2.0)); }
double sqr(double x)                    { return x*x; }
double wrap(double a)                   { return fmod(a + 2*M_PI, 2*M_PI); }   // ángulo en [0,2π)

// ----------------- energía y fuerzas -----------------
double energia(const vector<double>& th)
{
    double E = 0.0;
    for (int i=0;i<N;i++)
        for (int j=i+1;j<N;j++)
            E += 1.0 / dist2(th[i], th[j]);
    return E;
}

void gradiente(const vector<double>& th, vector<double>& g)
{
    fill(g.begin(), g.end(), 0.0);
    for (int i=0;i<N;i++)
        for (int j=i+1;j<N;j++) {
            double d2 = dist2(th[i], th[j]);          // d^2 = 4 sin^2(Δθ/2)
            double s  = sin(th[i]-th[j]);             // = 2 sin(Δθ/2)cos(Δθ/2)
            double common = 1.0 / (d2*d2);            // 1/d^4
            // dE/dθ_i = -2 * s * common   (signo corregido)
            double f = -2.0 * s * common;
            g[i] += f;
            g[j] -= f;                                // antisimétrico
        }
}

// ----------------- descenso de energía -----------------
void optimizar(vector<double>& th)
{
    vector<double> g(N);
    double eta = ETA0;

    double Eprev = energia(th);

    for (int it=0; it<MAX_IT; ++it) {
        gradiente(th, g);
        double gmax = 0.0;
        for (double v: g) gmax = max(gmax, fabs(v));
        if (gmax < TOL) break;                        // convergió

        // paso de descenso (ángulos)
        for (int i=0;i<N;i++)
            th[i] = wrap(th[i] - eta * g[i]);

        double Enew = energia(th);
        // estrategia de step size adaptable tipo back-tracking
        if (Enew < Eprev)          { Eprev = Enew; eta *= 1.05; }   // acelerar un poco
        else                       {           eta *= 0.5;          }   // reducir paso
    }
}

// ----------------- main -----------------
int main()
{
    // inicialización aleatoria de ángulos
    std::mt19937_64 rng(std::random_device{}());
    std::uniform_real_distribution<double> U(0.0, 2*M_PI);
    vector<double> theta(N);
    for (double &t: theta) t = U(rng);

    optimizar(theta);

    // convertir a coordenadas (x,y) y mostrar
    cout << fixed << setprecision(6);
    for (int i=0;i<N;i++) {
        Punto p{ R*cos(theta[i]), R*sin(theta[i]) };
        cout << "Centro " << i+1 << ": (" << p.x << ", " << p.y << ")\n";
    }

    // verificación rápida
    bool ok = true;
    for (int i=0;i<N;i++)
        for (int j=i+1;j<N;j++)
            if (sqrt(dist2(theta[i], theta[j])) < 2*r - 1e-6)
                ok = false;
    cout << (ok ? "¡Solución válida!\n" : "Fallo: hay solapamiento.\n");
    return 0;
}
