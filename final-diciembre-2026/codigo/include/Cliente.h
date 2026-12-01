#ifndef CLIENTE_H
#define CLIENTE_H

#include <string>

class Cliente {
private:
    int codigo;
    std::string nombre;
    std::string telefono;

public:
    Cliente(int codigo, const std::string& nombre, const std::string& telefono);

    int getCodigo() const;
    std::string getNombre() const;
    std::string getTelefono() const;
};

#endif
