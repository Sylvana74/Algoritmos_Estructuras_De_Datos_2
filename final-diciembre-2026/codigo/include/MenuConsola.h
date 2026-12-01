#ifndef MENU_CONSOLA_H
#define MENU_CONSOLA_H

#include <string>
#include <vector>
#include "GestorAlquileres.h"
#include "IMensaje.h"

class MenuConsola {
private:
    GestorAlquileres& gestor;
    std::vector<IMensaje*> canales;

    std::string leerPalabra(const std::string& pregunta);
    int leerNumero(const std::string& pregunta);
    void cargarCliente();
    void cargarCubiculo();
    void cargarAlquiler();
    void mostrarAlquileres();
    void mostrarCubiculos();
    void avisarVencimientos();

public:
    MenuConsola(GestorAlquileres& gestor, const std::vector<IMensaje*>& canales);
    void ejecutar();
};

#endif
