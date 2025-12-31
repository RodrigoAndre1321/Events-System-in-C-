#include "QuinceFiesta.hpp"
#include <iostream>


QuinceFiesta::QuinceFiesta(Inventario* inventario) : cEvento(inventario), proveedora_vestido(nullptr), temática(nullptr), velas(0), rosas(0) {}

QuinceFiesta::~QuinceFiesta() {
    if (proveedora_vestido != nullptr) {
        delete[] proveedora_vestido;
    }
    if (temática != nullptr) {
        delete[] temática;
    }
}

void QuinceFiesta::mostrarInfoQuince() {
    mostrar_evento();  
    std::cout << "PROVEEDOR DE VESTIDO: " << getProveedoraVestido();
    std::cout << "\nTEMÁTICA: " << getTemática();
    std::cout << "\nVELAS: " << getVelas();
    std::cout << "\nROSAS: " << getRosas();
}

void QuinceFiesta::crearQuinceaños() {
    char temp[50];  
    int num_temp = 0;

    crear_evento();  

    std::cout << "Escriba el proveedor del vestido: ";
	std::cin.ignore();
    std::cin.getline(temp, 50);  
    setProveedoraVestido(temp);

    std::cout << "Escriba la temática: ";
    std::cin.getline(temp, 50);  
    setTemática(temp);

    std::cout << "Escriba el número de velas: ";
    std::cin >> num_temp;  
    setVelas(num_temp);

    std::cout << "Escriba el número de rosas: ";
    std::cin >> num_temp;  
    setRosas(num_temp);

    std::cout << "\n";
}

void QuinceFiesta::generarCodigo() {
    codigo = new char[14];  // Asignar memoria para el código

    const char palabra[] = "quince";  // Definir palabra como un arreglo de caracteres
    const char* fecha = getFecha();  // Obtener la fecha

    int j = 0;
    // Copiar los primeros 8 caracteres de la fecha
    for (int i = 0; i < 8; i++) {
        if (fecha[i] != '/') {
            codigo[j++] = fecha[i];
        }
    }

    // Copiar los caracteres de la palabra "quince"
    for (int i = 0; i < 6; i++) {
        codigo[j++] = palabra[i];
    }

    codigo[j] = '\0';  // Asegurar que el código termine con '\0'
}
