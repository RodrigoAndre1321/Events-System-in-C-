#ifndef CCLIENTE_HPP
#define CCLIENTE_HPP
#include "Persona.hpp"
#include <iostream>
#include <fstream>

int contarClientesEnArchivo(const char* nombreArchivo);

class cCliente : public Persona {
public:
    char* trabajo;
    char ID[13]; 
    char contrasena[9];
    char nombre[50];
    char apellidos[50];
    char dni[9];
    char telefono[15];
    char correoElectronico[50];
    char domicilio[100];

    cCliente();
    ~cCliente();

    void crearID(const char* dni, const char* nombre, const char* apellido); 

    void setID(const char* nuevoID) { copiarCaracteres(ID, nuevoID, 13); }
    void setContrasena(const char* nuevaContrasena) { copiarCaracteres(contrasena, nuevaContrasena, 8); }
    void setNombre(const char* nuevoNombre) { copiarCaracteres(nombre, nuevoNombre, 49); }
    void setApellidos(const char* nuevosApellidos) { copiarCaracteres(apellidos, nuevosApellidos, 49); }
    void setDNI(const char* nuevoDNI) { copiarCaracteres(dni, nuevoDNI, 8); }
    void setTelefono(const char* nuevoTelefono) { copiarCaracteres(telefono, nuevoTelefono, 14); }
    void setCorreoElectronico(const char* nuevoCorreo) { copiarCaracteres(correoElectronico, nuevoCorreo, 49); }

    const char* getID() const { return ID; }
    const char* getContrasena() const { return contrasena; }
    const char* getNombre() const { return nombre; }
    const char* getApellidos() const { return apellidos; }
    const char* getDNI() const { return dni; }
    const char* getTelefono() const { return telefono; }
    const char* getCorreoElectronico() const { return correoElectronico; }

    bool iniciarSesionDesdeArchivo(const char* nombreArchivo, const char* inputID, const char* inputContrasena);
    bool buscarPorID(const char* archivoNombre, const char* inputID);
    void guardarEnArchivo(const char* nombreArchivo) const;
    bool cargarDesdeArchivo(std::ifstream& archivo);

private:
    void copiarCaracteres(char* destino, const char* origen, int tamaño);
};

#endif 
