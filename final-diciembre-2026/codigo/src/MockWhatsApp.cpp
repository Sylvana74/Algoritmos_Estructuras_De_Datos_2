#include "MockWhatsApp.h"
#include <iostream>

void MockWhatsApp::mensaje(const std::string& destino, const std::string& nombre, int dias) {
    std::cout << "WhatsApp -> " << destino << ": " << nombre
              << ", tu alquiler de banos quimicos vence en " << dias << " dias." << std::endl;
}
