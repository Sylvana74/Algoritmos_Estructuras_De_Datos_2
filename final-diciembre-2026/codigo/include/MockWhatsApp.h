#ifndef MOCK_WHATSAPP_H
#define MOCK_WHATSAPP_H

#include "IMensaje.h"

class MockWhatsApp : public IMensaje {
public:
    void mensaje(const std::string& destino, const std::string& nombre, int dias) override;
};

#endif
