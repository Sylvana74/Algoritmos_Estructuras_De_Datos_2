#include "MockFacebook.h"
#include <iostream>

void MockFacebook::mensaje(const std::string& destino, const std::string& nombre, int dias) {
    std::cout << "Facebook -> " << destino << ": " << nombre
              << ", tu alquiler de banos quimicos vence en " << dias << " dias." << std::endl;
}
