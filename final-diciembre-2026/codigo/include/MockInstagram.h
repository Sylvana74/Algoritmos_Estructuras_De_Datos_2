#ifndef MOCK_INSTAGRAM_H
#define MOCK_INSTAGRAM_H

#include "IMensaje.h"

class MockInstagram : public IMensaje {
public:
    void mensaje(const std::string& destino, const std::string& nombre, int dias) override;
};

#endif
