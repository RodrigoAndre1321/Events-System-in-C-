#include "Matrimonio.hpp"
#include <iostream>

Matrimonio::Matrimonio(Inventario* inventario) : cEvento(inventario), Esposo(nullptr), Esposa(nullptr) {}

Matrimonio::~Matrimonio() {
    if (Esposo != nullptr) {
        delete[] Esposo;
    }
    if (Esposa != nullptr) {
        delete[] Esposa;
    }
}

void Matrimonio::mostrarInfoMatrimonio() {
    mostrar_evento();  
    std::cout << "\nESPOSO: " << getEsposo();
    std::cout << "\nESPOSA: " << getEsposa();
}

void Matrimonio::crearMatrimonio() {
    char temp[50];  

    crear_evento();  

    std::cout << "Escriba el Nombre del esposo: ";
	std::cin.ignore();
    std::cin.getline(temp, 50); 
    setEsposo(temp);

    std::cout << "\Escriba el nombre de la esposa: ";
    std::cin.getline(temp, 50); 
    setEsposa(temp);
}

void Matrimonio::generarCodigo() {
    codigo = new char[14];  

    const char palabra[] = "matri";  
    const char* fecha = getFecha();  

    int j = 0;
    for (int i = 0; i < 8; i++) {
        if (fecha[i] != '/') {
            codigo[j++] = fecha[i];
        }
    }

    for (int i = 0; i < 5; i++) {
        codigo[j++] = palabra[i];
    }

    codigo[j] = '\0';  
}
