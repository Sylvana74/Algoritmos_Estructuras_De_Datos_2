#include "MenuConsola.h"
#include <iostream>
#include <stdexcept>

MenuConsola::MenuConsola(GestorAlquileres& gestor, const std::vector<IMensaje*>& canales)
    : gestor(gestor), canales(canales) {}

std::string MenuConsola::leerPalabra(const std::string& pregunta) {
    std::cout << pregunta;
    std::string palabra;
    std::cin >> palabra;
    return palabra;
}

int MenuConsola::leerNumero(const std::string& pregunta) {
    while (true) {
        std::string texto = leerPalabra(pregunta);
        try {
            return std::stoi(texto);
        } catch (const std::exception&) {
            std::cout << "Debe ingresar un numero." << std::endl;
        }
    }
}

void MenuConsola::cargarCliente() {
    std::string nombre = leerPalabra("Nombre del cliente (sin espacios): ");
    std::string telefono = leerPalabra("Telefono o usuario (sin espacios): ");
    int codigo = gestor.altaCliente(nombre, telefono);
    std::cout << "Cliente cargado con codigo " << codigo << "." << std::endl;
}

void MenuConsola::cargarCubiculo() {
    std::string tipo = leerPalabra("Tipo de bano (Comun, Ejecutivo, Movilidad): ");
    int codigo = gestor.altaCubiculo(tipo);
    std::cout << "Cubiculo cargado con codigo " << codigo << "." << std::endl;
}

void MenuConsola::cargarAlquiler() {
    mostrarCubiculos();
    int codigoCliente = leerNumero("Codigo del cliente: ");

    std::vector<int> codigos;
    int codigo = leerNumero("Codigo del cubiculo (0 para terminar): ");
    while (codigo != 0) {
        codigos.push_back(codigo);
        codigo = leerNumero("Codigo del cubiculo (0 para terminar): ");
    }

    int dias = leerNumero("Cantidad de dias: ");
    int canal = leerNumero("Aviso por 1-WhatsApp 2-Facebook 3-Instagram: ");
    if (canal < 1 || canal > static_cast<int>(canales.size())) {
        std::cout << "Canal incorrecto, no se cargo el alquiler." << std::endl;
        return;
    }

    int numero = gestor.altaAlquiler(codigoCliente, codigos, dias, *canales[canal - 1]);
    if (numero == 0) {
        std::cout << "No se pudo cargar el alquiler. Revise el cliente, los dias y los cubiculos." << std::endl;
    } else {
        std::cout << "Alquiler " << numero << " cargado." << std::endl;
    }
}

void MenuConsola::mostrarAlquileres() {
    std::vector<Alquiler> alquileres = gestor.getAlquileres();
    if (alquileres.empty()) {
        std::cout << "Todavia no hay alquileres." << std::endl;
        return;
    }
    for (const auto& alquiler : alquileres) {
        std::shared_ptr<Cliente> cliente = alquiler.getCliente();
        std::cout << "Alquiler " << alquiler.getNumero() << " - " << alquiler.getDias() << " dias" << std::endl;
        std::cout << "  Cliente " << cliente->getCodigo() << ": " << cliente->getNombre()
                  << " (" << cliente->getTelefono() << ")" << std::endl;
        for (const auto& cubiculo : alquiler.getCubiculos()) {
            std::cout << "  Bano " << cubiculo->getCodigo() << ": " << cubiculo->getTipo() << std::endl;
        }
    }
}

void MenuConsola::mostrarCubiculos() {
    std::map<int, std::shared_ptr<Cubiculo>> cubiculos = gestor.getCubiculos();
    if (cubiculos.empty()) {
        std::cout << "Todavia no hay cubiculos." << std::endl;
        return;
    }
    for (const auto& par : cubiculos) {
        std::cout << "  " << par.first << " - " << par.second->getTipo() << " - "
                  << (par.second->estaDisponible() ? "Disponible" : "Reservado") << std::endl;
    }
}

void MenuConsola::avisarVencimientos() {
    int avisos = gestor.avisarVencimientos();
    std::cout << "Se enviaron " << avisos << " avisos." << std::endl;
}

void MenuConsola::ejecutar() {
    int opcion = -1;
    while (opcion != 0) {
        std::cout << std::endl << "QBIGOTec - Banos quimicos" << std::endl;
        std::cout << "1 - Cargar cliente" << std::endl;
        std::cout << "2 - Cargar cubiculo" << std::endl;
        std::cout << "3 - Cargar alquiler" << std::endl;
        std::cout << "4 - Mostrar alquileres" << std::endl;
        std::cout << "5 - Ver cubiculos disponibles y reservados" << std::endl;
        std::cout << "6 - Avisar vencimientos" << std::endl;
        std::cout << "0 - Salir" << std::endl;
        opcion = leerNumero("Elegir opcion: ");

        if (opcion == 1) {
            cargarCliente();
        } else if (opcion == 2) {
            cargarCubiculo();
        } else if (opcion == 3) {
            cargarAlquiler();
        } else if (opcion == 4) {
            mostrarAlquileres();
        } else if (opcion == 5) {
            mostrarCubiculos();
        } else if (opcion == 6) {
            avisarVencimientos();
        } else if (opcion != 0) {
            std::cout << "Opcion incorrecta." << std::endl;
        }
    }
    std::cout << "Hasta luego." << std::endl;
}
