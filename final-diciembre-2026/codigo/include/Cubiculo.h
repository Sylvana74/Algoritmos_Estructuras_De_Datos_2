#ifndef CUBICULO_H
#define CUBICULO_H

#include <string>

enum EstadoCubiculo { DISPONIBLE, RESERVADO };

class Cubiculo {
private:
    int codigo;
    std::string tipo;
    EstadoCubiculo estado;

public:
    Cubiculo(int codigo, const std::string& tipo);

    int getCodigo() const;
    std::string getTipo() const;
    EstadoCubiculo getEstado() const;
    bool estaDisponible() const;
    bool reservar();
};

#endif
