#include "Persona.hpp"
#include <iostream>

void Persona::copiarCaracteres(char* destino, const char* origen, int cantidad) {
    if (destino && origen) {
        for (int i = 0; i < cantidad; ++i) {
            destino[i] = origen[i];
        }
        destino[cantidad] = '\0'; 
    }
}

int Persona::contarCaracteres(const char* cadena) {
    int contador = 0;
    while (cadena[contador] != '\0') {
        ++contador;
    }
    return contador;
}

bool Persona::compararCadenas(const char* cadena1, const char* cadena2) {
   
    for (int i = 0; cadena1[i] != '\0' && cadena2[i] != '\0'; ++i) {
        if (cadena1[i] != cadena2[i]) {
            return false;
        }
    }
    return cadena1[0] == cadena2[0]; 
}

Persona::Persona()
    : ID(new char[11]()), contrasena(new char[9]()), nombre(new char[50]()),
      apellidos(new char[50]()), dni(new char[9]()), telefono(new char[15]()),
      correoElectronico(new char[50]()), domicilio(new char[100]()) {}

Persona::Persona(const Persona& otro) : Persona() {
    copiarCaracteres(ID, otro.ID, 10);
    copiarCaracteres(contrasena, otro.contrasena, 8);
    copiarCaracteres(nombre, otro.nombre, 49);
    copiarCaracteres(apellidos, otro.apellidos, 49);
    copiarCaracteres(dni, otro.dni, 8);
    copiarCaracteres(telefono, otro.telefono, 14);
    copiarCaracteres(correoElectronico, otro.correoElectronico, 49);
    copiarCaracteres(domicilio, otro.domicilio, 99);
}

Persona& Persona::operator=(const Persona& otro) {
    if (this != &otro) {
        copiarCaracteres(ID, otro.ID, 10);
        copiarCaracteres(contrasena, otro.contrasena, 8);
        copiarCaracteres(nombre, otro.nombre, 49);
        copiarCaracteres(apellidos, otro.apellidos, 49);
        copiarCaracteres(dni, otro.dni, 8);
        copiarCaracteres(telefono, otro.telefono, 14);
        copiarCaracteres(correoElectronico, otro.correoElectronico, 49);
        copiarCaracteres(domicilio, otro.domicilio, 99);
    }
    return *this;
}

Persona::~Persona() {
    delete[] ID;
    delete[] contrasena;
    delete[] nombre;
    delete[] apellidos;
    delete[] dni;
    delete[] telefono;
    delete[] correoElectronico;
    delete[] domicilio;
}

void Persona::crearPersona() {
    std::cout << "Ingrese el nombre: ";
    std::cin.getline(nombre, 50); 
    std::cout << "Ingrese el apellido: ";
    std::cin.getline(apellidos, 50); 
    do {
        std::cout << "Ingrese el DNI (8 dígitos): ";
        std::cin.getline(dni, 9); 
    } while (contarCaracteres(dni) != 8);
}

void Persona::mostrarInfo() const {
    std::cout << "Nombre: " << nombre << "\nApellido: " << apellidos
              << "\nDNI: " << dni << "\nTeléfono: " << telefono
              << "\nCorreo: " << correoElectronico << "\nDomicilio: " << domicilio << "\n";
}

void Persona::crearContrasena() {
    do {
        std::cout << "Ingrese la contraseña (8 caracteres): ";
        std::cin.getline(contrasena, 9); // Cambiado a 9 para incluir el terminador nulo
    } while (contarCaracteres(contrasena) != 8);
}
