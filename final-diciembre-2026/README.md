# Final Algoritmos y Estructuras de Datos II, diciembre 2026

ISFT N°151, Analista de Sistemas, prof. José Luis Oemig. Caso QBIGOTec.

## Indicaciones del profe

Es la tarea que hay que entregar el día del final. Primero se arma el UML y después se codifica. En el Meet se presenta primero el UML y, si está bien, se ve el código. El código tiene que compilar y responder a las consignas, y no debe contener comentarios. Las preguntas se responden con conocimiento y seguridad.

## Consigna

> GOTec comerecializa el de Alquiler de Cubículos Químicos Tecnológicos "QBIGOTec", nos convoca para desarrollar una app para manejar las solicitudes de alquiler de pedidos de Baños químicos por parte de los clientes. La APP será x consola con un menú a efectos académicos. Deberá permitir cargar Clientes, Cubículos y Alquileres y mostrar alquileres. La APP deberá Implementar un sistema de Alquiler que contenga al Cliente y el (o los) Cubículos Alquilados, para ello deberá tener un listado de Cubículos disponibles y/o reservados y la data de los Clientes. el sistema Deberá listar los Alquileres mostrando datos de los Clientes y el/los Baños alquilados. La APP deberá mandar un Mensaje x Whasup, Facebook o Instagram que Avise al Cliente que se Vence el alquiler (Deberá implementar esto con Polimorfismo por Comportamiento, suponiendo Clases Mock que solo tengan un Método "Mensaje" polimorfico), el comportamiento se Implementa desde la Interfaz "mensaje" consumido por la Clase Alquiler.
>
> **Marco Teórico:**
> 1. Como desarrollaría conceptualmente la Arquitectura limpia, hacer referencia a la Dependencia.
> 2. Como evitaría las dependencias excesivas el código: 3.1 Relacione con S.O.L.I.D, 3.2 Relacione con GRASP
>
> **Marco Practico:** 1. Realizar el Diagrama de Clases. 2. Realizar 1 Diagramas de Secuencia. 3. Implementar el Código con lo solicitado.

## Contenido

- `teoria.md`: marco teórico 1 y 2.
- `diagramas/qbigotec.drawio`: hoja "Diagrama de clases" y hoja "Secuencia - Avisar vencimiento". Se abre con draw.io (app de escritorio o app.diagrams.net, Archivo > Abrir).
- `codigo/`: la app en C++11, sin comentarios.
- `defensa.md`: guía para explicar el trabajo (no se entrega).

```
codigo/
├── CMakeLists.txt
├── include/   Cliente.h, Cubiculo.h, IMensaje.h, MockWhatsApp.h, MockFacebook.h,
│              MockInstagram.h, Alquiler.h, GestorAlquileres.h, MenuConsola.h
└── src/       Cliente.cpp, Cubiculo.cpp, MockWhatsApp.cpp, MockFacebook.cpp, MockInstagram.cpp,
               Alquiler.cpp, GestorAlquileres.cpp, MenuConsola.cpp, main.cpp
```

Está modularizado: cada clase tiene su declaración en un `.h` dentro de `include` y su implementación en un `.cpp` dentro de `src`. `IMensaje` es solo `.h` porque es una interfaz pura. La única clase que usa la consola es `MenuConsola`. `main` crea todo e inyecta las dependencias.

## Compilar y ejecutar

> El código no se compiló todavía (en la PC donde se armó no hay compilador). Compilalo antes del final. Si da un error, guardá el mensaje tal cual.

Abrí la consola **dentro de la carpeta `codigo`** (la ruta tiene que terminar en `\codigo>`) y escribí:

```
g++ -std=c++11 -Wall -Wextra -Iinclude src/*.cpp -o qbigotec
qbigotec.exe
```

`-Iinclude` le dice al compilador dónde están los `.h`, y `src/*.cpp` compila todos los `.cpp` juntos.

Con CMake, desde `codigo`: `mkdir build`, `cd build`, `cmake -G "MinGW Makefiles" ..`, `mingw32-make` y `qbigotec.exe`.

## Prueba para mostrar

1. Opción 1: cliente `Lucia`, teléfono `11-4444-1234` (cada dato en una palabra, porque se lee con `cin >>`). Queda con código 1.
2. Opción 2, dos veces: cubículos `Comun` y `Movilidad` (códigos 1 y 2).
3. Opción 3: cliente 1, cubículos 1 y 2, después 0, 10 días, canal 3 (Instagram).
4. Opción 4: muestra el alquiler 1 con los datos de Lucia y los dos baños.
5. Opción 5: los dos cubículos aparecen como Reservado.
6. Opción 6: `Instagram -> 11-4444-1234: Lucia, tu alquiler de banos quimicos vence en 10 dias.`
7. Opción 3 de nuevo con el cubículo 1: "No se pudo cargar el alquiler".
