#include "GestorAlquileres.h"
#include <algorithm>

GestorAlquileres::GestorAlquileres()
    : ultimoCliente(0), ultimoCubiculo(0), ultimoAlquiler(0) {}

int GestorAlquileres::altaCliente(const std::string& nombre, const std::string& telefono) {
    ultimoCliente++;
    clientes[ultimoCliente] = std::make_shared<Cliente>(ultimoCliente, nombre, telefono);
    return ultimoCliente;
}

int GestorAlquileres::altaCubiculo(const std::string& tipo) {
    ultimoCubiculo++;
    cubiculos[ultimoCubiculo] = std::make_shared<Cubiculo>(ultimoCubiculo, tipo);
    return ultimoCubiculo;
}

int GestorAlquileres::altaAlquiler(int codigoCliente, const std::vector<int>& codigosCubiculos, int dias, IMensaje& canal) {
    if (clientes.find(codigoCliente) == clientes.end() || codigosCubiculos.empty() || dias <= 0) {
        return 0;
    }

    for (std::size_t i = 0; i < codigosCubiculos.size(); i++) {
        int codigo = codigosCubiculos[i];
        if (cubiculos.find(codigo) == cubiculos.end() || !cubiculos[codigo]->estaDisponible()) {
            return 0;
        }
        if (std::find(codigosCubiculos.begin() + i + 1, codigosCubiculos.end(), codigo) != codigosCubiculos.end()) {
            return 0;
        }
    }

    ultimoAlquiler++;
    Alquiler alquiler(ultimoAlquiler, clientes[codigoCliente], dias, canal);
    for (int codigo : codigosCubiculos) {
        alquiler.agregarCubiculo(cubiculos[codigo]);
    }
    alquileres.push_back(alquiler);
    return ultimoAlquiler;
}

int GestorAlquileres::avisarVencimientos() const {
    for (const auto& alquiler : alquileres) {
        alquiler.avisarVencimiento();
    }
    return static_cast<int>(alquileres.size());
}

std::map<int, std::shared_ptr<Cliente>> GestorAlquileres::getClientes() const {
    return clientes;
}

std::map<int, std::shared_ptr<Cubiculo>> GestorAlquileres::getCubiculos() const {
    return cubiculos;
}

std::vector<Alquiler> GestorAlquileres::getAlquileres() const {
    return alquileres;
}
