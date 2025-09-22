class Particula {
private:
    double masa;
    double posicion;
    double velocidad;

public:
    Particula(double m, double x, double v);
    ~Particula();
    void aplicarFuerza(double fuerza, double dt); 
    double getPosicion();
    double getVelocidad();
};


class CuentaBancaria {
private:
    double saldo;

public:
    CuentaBancaria(double inicial) : saldo(inicial) {}

    void depositar(double cantidad) {
        if (cantidad > 0) saldo += cantidad;
    }

    double obtenerSaldo() const {
        return saldo;
    }
};

