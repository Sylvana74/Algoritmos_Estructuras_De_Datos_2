#include <vector>
#include "GestorAlquileres.h"
#include "MenuConsola.h"
#include "MockFacebook.h"
#include "MockInstagram.h"
#include "MockWhatsApp.h"

int main() {
    MockWhatsApp whatsapp;
    MockFacebook facebook;
    MockInstagram instagram;

    std::vector<IMensaje*> canales;
    canales.push_back(&whatsapp);
    canales.push_back(&facebook);
    canales.push_back(&instagram);

    GestorAlquileres gestor;
    MenuConsola menu(gestor, canales);
    menu.ejecutar();
    return 0;
}
