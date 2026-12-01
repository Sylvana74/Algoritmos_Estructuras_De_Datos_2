#ifndef GESTOR_ALQUILERES_H
#define GESTOR_ALQUILERES_H

#include <map>
#include <memory>
#include <string>
#include <vector>
#include "Alquiler.h"
#include "Cliente.h"
#include "Cubiculo.h"
#include "IMensaje.h"

class GestorAlquileres {
private:
    std::map<int, std::shared_ptr<Cliente>> clientes;
    std::map<int, std::shared_ptr<Cubiculo>> cubiculos;
    std::vector<Alquiler> alquileres;
    int ultimoCliente;
    int ultimoCubiculo;
    int ultimoAlquiler;

public:
    GestorAlquileres();

    int altaCliente(const std::string& nombre, const std::string& telefono);
    int altaCubiculo(const std::string& tipo);
    int altaAlquiler(int codigoCliente, const std::vector<int>& codigosCubiculos, int dias, IMensaje& canal);
    int avisarVencimientos() const;

    std::map<int, std::shared_ptr<Cliente>> getClientes() const;
    std::map<int, std::shared_ptr<Cubiculo>> getCubiculos() const;
    std::vector<Alquiler> getAlquileres() const;
};

#endif
