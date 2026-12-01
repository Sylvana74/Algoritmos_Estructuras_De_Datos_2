#include "MockInstagram.h"
#include <iostream>

void MockInstagram::mensaje(const std::string& destino, const std::string& nombre, int dias) {
    std::cout << "Instagram -> " << destino << ": " << nombre
              << ", tu alquiler de banos quimicos vence en " << dias << " dias." << std::endl;
}
