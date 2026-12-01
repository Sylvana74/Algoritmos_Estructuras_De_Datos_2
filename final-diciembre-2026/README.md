# Algoritmos y Estructura de Datos II — Final Diciembre 2026

**Institución:** ISFT N° 151 — Tecnicatura Superior en Análisis de Sistemas  
**Materia:** Algoritmos y Estructura de Datos II  
**Docente:** José Luis Oemig  
**Alumna:** Silvana Luzuriaga  
**Lenguaje:** C++ (Compilación con CMake)  

---

## Descripción del Proyecto

Sistema desarrollado en **C++** aplicando Programación Orientada a Objetos (POO), separación de encabezados e implementación (`include/` y `src/`), polimorfismo mediante interfaces y estructuras de datos para la gestión integral de alquileres de cubículos/depósitos (**Qbigotec**).

---

## Estructura del Repositorio

```text
final-diciembre-2026/
├── codigo/
│   ├── CMakeLists.txt              # Configuración de compilación del proyecto
│   ├── qbigotec.exe                # Ejecutable compilado para Windows
│   ├── include/                    # Archivos de cabecera (.h)
│   │   ├── Alquiler.h
│   │   ├── Cliente.h
│   │   ├── Cubiculo.h
│   │   ├── GestorAlquileres.h      # Controlador principal de operaciones
│   │   ├── IMensaje.h              # Interfaz abstracta para mensajería
│   │   ├── MenuConsola.h           # Interfaz de usuario por consola
│   │   ├── MockFacebook.h          # Simulador de notificación vía Facebook
│   │   ├── MockInstagram.h         # Simulador de notificación vía Instagram
│   │   └── MockWhatsApp.h          # Simulador de notificación vía WhatsApp
│   └── src/                        # Archivos de implementación (.cpp)
│       ├── Alquiler.cpp
│       ├── Cliente.cpp
│       ├── Cubiculo.cpp
│       ├── GestorAlquileres.cpp
│       ├── main.cpp                # Punto de entrada de la aplicación
│       ├── MenuConsola.cpp
│       ├── MockFacebook.cpp
│       ├── MockInstagram.cpp
│       └── MockWhatsApp.cpp
├── diagramas/
│   └── qbigotec.drawio             # Diagrama de clases y modelado UML (Draw.io)
└── README.md                       # Documentación general del repositorio
```

---

## Arquitectura y Modelado

El diseño separa la capa de presentación de la lógica de negocio y el dominio:

* **Entidades del dominio:** `Cliente`, `Cubiculo` y `Alquiler`.
* **Gestión y lógica de negocio:** `GestorAlquileres` centraliza el alta, consulta y administración de alquileres.
* **Capa de presentación:** `MenuConsola` encapsula la interacción con el usuario por terminal, manteniendo limpio el punto de entrada en `main.cpp`.
* **Polimorfismo e interfaces:** `IMensaje` define el contrato de notificación implementado por `MockWhatsApp`, `MockInstagram` y `MockFacebook`.
* **Diagrama UML:** Disponible en `diagramas/qbigotec.drawio` (visualizable directamente desde [app.diagrams.net](https://app.diagrams.net/)).

---

## Ejecución y Compilación

### Ejecución rápida (Windows)
El repositorio incluye el binario compilado listo para probar en `codigo/qbigotec.exe`.

### Compilación desde el código fuente (CMake)

**Requisitos previos:** Compilador de C++ (GCC / MinGW / Clang / MSVC) y **CMake** (versión 3.10 o superior).

1. Ingresar al directorio `codigo/`:
   ```bash
   cd codigo
   ```
2. Crear la carpeta de compilación y generar el ejecutable:
   ```bash
   mkdir build && cd build
   cmake ..
   cmake --build .
   ```
3. Ejecutar el binario generado (`./qbigotec` en Linux/macOS o `qbigotec.exe` en Windows).
