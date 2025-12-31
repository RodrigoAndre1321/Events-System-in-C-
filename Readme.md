# Event Venue Management System (C++)

Sistema de gestión de reservas para un local de eventos, desarrollado en **C++** siguiendo el patrón **MVC** y programación orientada a objetos.

## Funcionalidades
- Gestión de usuarios con roles:
  - Administrador
  - Cliente
- Reservas de eventos
- Gestión de recursos (sillas, mesas, aforo)
- Menú interactivo por consola

## Arquitectura
- Patrón MVC
- Clases separadas en `.hpp` y `.cpp`
- Uso de estructuras de datos:
  - Arrays dinámicos
  - Listas enlazadas (versión alternativa)

## Ejecución
Compilar y ejecutar desde consola:
## Notas

El sistema incluye módulos de registro e inicio de sesión implementados.

En la versión final académica, el acceso se realiza directamente desde el menú principal para facilitar las pruebas del sistema.

Proyecto académico

Desarrollado en equipo.

Autor: Rodrigo Ccallo
```bash
g++ *.cpp -o app
./app
