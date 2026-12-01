#include "Cliente.h"

Cliente::Cliente(int codigo, const std::string& nombre, const std::string& telefono)
    : codigo(codigo), nombre(nombre), telefono(telefono) {}

int Cliente::getCodigo() const {
    return codigo;
}

std::string Cliente::getNombre() const {
    return nombre;
}

std::string Cliente::getTelefono() const {
    return telefono;
}
