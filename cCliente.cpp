#include "cCliente.hpp"
#include <iostream>
#include <fstream>

cCliente::cCliente() {
    trabajo = new char[50];
}

cCliente::~cCliente() {
    delete[] trabajo;
}

void cCliente::copiarCaracteres(char* destino, const char* origen, int tamaño) {
    for (int i = 0; i < tamaño; ++i) {
        destino[i] = origen[i];
    }
    destino[tamaño] = '\0'; 
}

void cCliente::crearID(const char* dni, const char* nombre, const char* apellido) {
    ID[0] = nombre[0]; 
    ID[1] = apellido[0]; 

    copiarCaracteres(ID + 2, dni, 8);
    ID[11] = '\0';  

    std::cout << "Tu ID de inicio de sesión es: " << ID << std::endl;
}

bool cCliente::iniciarSesionDesdeArchivo(const char* nombreArchivo, const char* inputID, const char* inputContrasena) {
    std::ifstream archivo(nombreArchivo);
    if (!archivo.is_open()) {
        std::cerr << "No se pudo abrir el archivo: " << nombreArchivo << std::endl;
        return false;
    }

    while (!archivo.eof()) {
        if (cargarDesdeArchivo(archivo)) { 
            if (compararCadenas(ID, inputID) && compararCadenas(contrasena, inputContrasena)) {
                std::cout << "Inicio de sesión exitoso.\n";
                archivo.close();
                return true;
            }
        }
    }

    archivo.close();
    std::cout << "ID o contraseña incorrectos.\n";
    return false;
}

void cCliente::guardarEnArchivo(const char* nombreArchivo) const {
    int numeroCliente = contarClientesEnArchivo(nombreArchivo) + 1; 
    std::ofstream archivo(nombreArchivo, std::ios::app); 
    if (!archivo.is_open()) {
        std::cerr << "No se pudo abrir el archivo: " << nombreArchivo << std::endl;
        return;
    }

    archivo << "Cliente " << numeroCliente << ":\n"
            << "ID: " << ID << "\n"
            << "Contraseña: " << contrasena << "\n"
            << "Nombre: " << nombre << "\n"
            << "Apellidos: " << apellidos << "\n"
            << "DNI: " << dni << "\n"
            << "Teléfono: " << telefono << "\n"
            << "Correo Electrónico: " << correoElectronico << "\n"
            << "Domicilio: " << domicilio << "\n"
            << "Trabajo: " << trabajo << "\n"
            << "--------------------------------------\n";

    archivo.close();
    std::cout << "Información del cliente guardada en el archivo: " << nombreArchivo << std::endl;
}

bool cCliente::cargarDesdeArchivo(std::ifstream& archivo) {
    if (!archivo.is_open()) return false;

    archivo.getline(ID, 13);  
    archivo.getline(contrasena, 9);  
    archivo.getline(nombre, 50); 
    archivo.getline(apellidos, 50); 
    archivo.getline(dni, 9); 
    archivo.getline(telefono, 15);  
    archivo.getline(correoElectronico, 50);  
    archivo.getline(domicilio, 100);  
    archivo.getline(trabajo, 50);  

    return true;
}

// Implementación de contarClientesEnArchivo
int contarClientesEnArchivo(const char* nombreArchivo) {
    std::ifstream archivo(nombreArchivo);
    if (!archivo.is_open()) {
        return 0;  // Si el archivo no existe o no se puede abrir, devolvemos 0
    }

    int contador = 0;
    char linea[256];  // Usamos un arreglo de char para leer las líneas

    while (archivo.getline(linea, 256)) {  // Leemos una línea de hasta 255 caracteres
        if (linea[0] == 'C' && linea[1] == 'l' && linea[2] == 'i' && linea[3] == 'e' && linea[4] == 'n' && linea[5] == 't' && linea[6] == 'e') {
            // Si la línea empieza con "Cliente"
            contador++;
        }
    }

    archivo.close();
    return contador;
}
