// hello_physics_advanced.cpp
#include <iostream>
#include <iomanip>      // std::setprecision
#include <vector>
#include <variant>
#include <optional>
#include <string_view>
#include <numbers>      // std::numbers::pi
#include <memory>       // smart pointers
#include <thread>
#include <future>       // std::async, std::future
#include <ranges>       // views, ranges::for_each
#include <algorithm>    // ranges algorithms

/* ==========================================
   1.  Constantes y utilidades genéricas
   ========================================== */
constexpr double c = 299'792'458.0;           // m s⁻¹ (separadores ')
template<typename T> constexpr T energy(T m)  // E = m c², válida en compile-time
{
    return m * c * c;
}

/* ==========================================
   2.  Un pequeño modelo de partícula
   ========================================== */
struct Particle
{
    std::string name;
    double      mass;                         // kg
    double      energy() const               { return ::energy(mass); }
};

/* Sobrecargamos operador << para impresión elegante */
std::ostream& operator<<(std::ostream& os, const Particle& p)
{
    return os  << p.name
               << "  (m = " << p.mass   << " kg, "
               << "E = "     << p.energy() << " J)";
}

/* ==========================================
   3.  Función auxiliar: π por serie Leibniz
   ========================================== */
double pi_leibniz(std::size_t N)
{
    double sum = 0.0;
    for (std::size_t k = 0; k < N; ++k)
        sum += (k & 1 ? -1.0 : 1.0) / (2.0 * k + 1.0);
    return 4.0 * sum;
}

/* ==========================================
   4.  Programa principal
   ========================================== */
int main()
{
    std::cout << "¡Hola, Mundo Cuántico!\n\n";

    /* 4.1 Lista de partículas (vector + lista de inicialización) */
    std::vector<Particle> particles{
        {"electron", 9.109e-31},
        {"muon",     1.884e-28},
        {"proton",   1.673e-27},
        {"neutron",  1.675e-27}
    };

    /* 4.2 Rango & lambda para imprimir */
    std::cout << "Energías de reposo:\n";
    std::ranges::for_each(particles, [](const Particle& p)
    {
        std::cout << "  • " << p << '\n';
    });
    std::cout << '\n';

    /* 4.3 Concurrencia: aproximar π en un hilo aparte */
    auto fut_pi = std::async(std::launch::async, []{ return pi_leibniz(1'000'000); });
    std::cout << "Calculando π en segundo plano...\n";

    /* 4.4 Encontrar la partícula más pesada (algoritmo + proyección) */
    auto heavy = std::ranges::max(particles, {}, &Particle::mass);

    /* 4.5 variant + visit para resultado */
    std::variant<Particle, std::string_view> verdict;
    verdict = (heavy.mass > 1e-29) ? std::variant<Particle, std::string_view>{heavy}
                                   : std::variant<Particle, std::string_view>{"Ninguna partícula lo bastante pesada"};
    std::visit([](auto&& arg)
    {
        if constexpr (std::is_same_v<std::decay_t<decltype(arg)>, Particle>)
            std::cout << "Partícula más masiva 👉 " << arg << "\n\n";
        else
            std::cout << arg << '\n';
    }, verdict);

    /* 4.6 Smart pointer (RAII) */
    auto tau = std::make_unique<Particle>(Particle{"tau", 3.167e-27});
    std::cout << "Smart pointer único →  " << *tau << "\n\n";

    /* 4.7 Resultado del hilo */
    std::cout << std::setprecision(10);
    std::cout << "π ≈ " << fut_pi.get()
              << "   (std::numbers::pi = " << std::numbers::pi << ")\n\n";

    /* 4.8 static_assert con cálculo en tiempo de compilación */
    constexpr double earth_mass = 5.972e24;
    static_assert(energy(earth_mass) > 0.0);
    std::cout << "Energía equivalente de la Tierra: "
              << energy(earth_mass) << " J\n";
}
