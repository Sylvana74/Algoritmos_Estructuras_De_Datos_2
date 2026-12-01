# Algoritmos y Estructura de Datos II — Final Diciembre 2026

**Institución:** ISFT N° 151 — Tecnicatura Superior en Análisis de Sistemas  
**Materia:** Algoritmos y Estructura de Datos II  
**Docente:** José Luis Oemig  
**Alumna:** Silvana  
**Lenguaje:** C++ (Compilación con CMake)  

---

## Descripción del Proyecto

Sistema desarrollado en **C++** aplicando Programación Orientada a Objetos (POO), interfaces y estructuras de datos para la gestión integral de alquileres de cubículos/depósitos (**Qbigotec**). El proyecto abarca desde el modelado conceptual y teórico hasta la implementación modular 100% operativa y su defensa técnica.

---

## Estructura del Repositorio


## Estructura del Repositorio

```text
final-diciembre-2026/
├── codigo/
│   ├── CMakeLists.txt          # Configuración de compilación del proyecto
│   ├── library/                # Clases del dominio, interfaces y lógica del sistema
│   │   ├── Alquiler.h / .cpp
│   │   ├── Cliente.h
│   │   ├── Cubiculo.h
│   │   ├── IMensaje.h          # Interfaz para notificaciones
│   │   ├── Mensajeros.h        # Implementaciones de mensajería
│   │   └── SistemaAlquiler.h / .cpp
│   └── src/
│       └── Main.cpp            # Punto de entrada y menú interactivo de consola
├── diagramas/
│   └── qbigotec.drawio         # Diagrama de clases y modelado UML (Draw.io)
├── defensa.md                  # Guía y puntos clave para la defensa oral
├── teoria.md                   # Desarrollo de los fundamentos teóricos de la materia
└── README.md                   # Documentación general del repositorio
```


## Arquitectura y Modelado
El diseño del sistema separa la interfaz de usuario (Main.cpp) de la lógica de negocio (library/):

Entidades principales: Cliente, Cubiculo y Alquiler.

Controlador central: SistemaAlquiler administra el registro, asignación y consulta de operaciones.

Desacoplamiento mediante interfaces: IMensaje y Mensajeros.h permiten gestionar distintos canales de notificación aplicando polimorfismo.

Diagrama UML: Disponible en diagramas/qbigotec.drawio

## Requisitos y Compilación
Requisitos previos
Compilador compatible con C++ (GCC / MinGW / Clang / MSVC).

CMake (versión 3.10 o superior).
