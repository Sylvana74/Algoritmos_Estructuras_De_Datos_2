#ifndef ALQUILER_H
#define ALQUILER_H

#include <memory>
#include <vector>
#include "Cliente.h"
#include "Cubiculo.h"
#include "IMensaje.h"

class Alquiler {
private:
    int numero;
    std::shared_ptr<Cliente> cliente;
    std::vector<std::shared_ptr<Cubiculo>> cubiculos;
    int dias;
    IMensaje& canal;

public:
    Alquiler(int numero, std::shared_ptr<Cliente> cliente, int dias, IMensaje& canal);

    bool agregarCubiculo(std::shared_ptr<Cubiculo> cubiculo);
    void avisarVencimiento() const;

    int getNumero() const;
    int getDias() const;
    std::shared_ptr<Cliente> getCliente() const;
    std::vector<std::shared_ptr<Cubiculo>> getCubiculos() const;
};

#endif
