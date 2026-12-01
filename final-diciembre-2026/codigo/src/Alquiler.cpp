#include "Alquiler.h"

Alquiler::Alquiler(int numero, std::shared_ptr<Cliente> cliente, int dias, IMensaje& canal)
    : numero(numero), cliente(cliente), dias(dias), canal(canal) {}

bool Alquiler::agregarCubiculo(std::shared_ptr<Cubiculo> cubiculo) {
    if (!cubiculo->reservar()) {
        return false;
    }
    cubiculos.push_back(cubiculo);
    return true;
}

void Alquiler::avisarVencimiento() const {
    canal.mensaje(cliente->getTelefono(), cliente->getNombre(), dias);
}

int Alquiler::getNumero() const {
    return numero;
}

int Alquiler::getDias() const {
    return dias;
}

std::shared_ptr<Cliente> Alquiler::getCliente() const {
    return cliente;
}

std::vector<std::shared_ptr<Cubiculo>> Alquiler::getCubiculos() const {
    return cubiculos;
}
