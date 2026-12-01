#ifndef IMENSAJE_H
#define IMENSAJE_H

#include <string>

class IMensaje {
public:
    virtual ~IMensaje() {}
    virtual void mensaje(const std::string& destino, const std::string& nombre, int dias) = 0;
};

#endif
