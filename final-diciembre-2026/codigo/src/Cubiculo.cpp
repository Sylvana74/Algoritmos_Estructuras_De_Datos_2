#include "Cubiculo.h"

Cubiculo::Cubiculo(int codigo, const std::string& tipo)
    : codigo(codigo), tipo(tipo), estado(DISPONIBLE) {}

int Cubiculo::getCodigo() const {
    return codigo;
}

std::string Cubiculo::getTipo() const {
    return tipo;
}

EstadoCubiculo Cubiculo::getEstado() const {
    return estado;
}

bool Cubiculo::estaDisponible() const {
    return estado == DISPONIBLE;
}

bool Cubiculo::reservar() {
    if (estado == RESERVADO) {
        return false;
    }
    estado = RESERVADO;
    return true;
}
