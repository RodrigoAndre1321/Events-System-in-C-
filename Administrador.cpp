#include "Administrador.hpp"
#include <iostream>
#include <fstream>

Administrador::Administrador() : Persona(), PIN(new char[5]()) {}
Administrador::~Administrador() { delete[] PIN; }

void Administrador::setID(const char* nuevoID) { copiarCaracteres(ID, nuevoID, 13); }
void Administrador::setContrasena(const char* nuevaContrasena) { copiarCaracteres(contrasena, nuevaContrasena, 8); }
void Administrador::setNombre(const char* nuevoNombre) { copiarCaracteres(nombre, nuevoNombre, 49); }
void Administrador::setApellidos(const char* nuevosApellidos) { copiarCaracteres(apellidos, nuevosApellidos, 49); }
void Administrador::setDNI(const char* nuevoDNI) { copiarCaracteres(dni, nuevoDNI, 8); }
void Administrador::setTelefono(const char* nuevoTelefono) { copiarCaracteres(telefono, nuevoTelefono, 14); }
void Administrador::setCorreoElectronico(const char* nuevoCorreo) { copiarCaracteres(correoElectronico, nuevoCorreo, 49); }

const char* Administrador::getID() const { return ID; }
const char* Administrador::getContrasena() const { return contrasena; }
const char* Administrador::getNombre() const { return nombre; }
const char* Administrador::getApellidos() const { return apellidos; }
const char* Administrador::getDNI() const { return dni; }
const char* Administrador::getTelefono() const { return telefono; }
const char* Administrador::getCorreoElectronico() const { return correoElectronico; }

void Administrador::guardarEnArchivo(const char* nombreArchivo) const {
    std::ofstream archivo(nombreArchivo, std::ios::app);
    archivo << "ID: " << ID << "\nPIN: " << PIN << "\n";
    archivo.close();
}

bool Administrador::cargarDesdeArchivo(std::ifstream& archivo) {
    archivo.getline(ID, 13);
    archivo.getline(PIN, 5);
    return !archivo.fail();
}

void Administrador::crearPin() {
    do {
        std::cout << "Ingrese el PIN (4 caracteres): ";
        std::cin.getline(PIN, 4);
    } while (contarCaracteres(PIN) != 4);
}

bool Administrador::validarPINDesdeArchivo(const char* nombreArchivo, const char* inputID, const char* inputPIN) {
    std::ifstream archivo(nombreArchivo);
    while (!archivo.eof()) {
        if (cargarDesdeArchivo(archivo)) {
            if (compararCadenas(ID, inputID) && compararCadenas(PIN, inputPIN)) {
                return true;
            }
        }
    }
    return false;
}
