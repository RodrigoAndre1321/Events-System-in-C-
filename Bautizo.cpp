#include "Bautizo.hpp"
#include <iostream>

Bautizo::Bautizo(Inventario* inventario) : cEvento(inventario) {
    nombre_bebe = nullptr;
    padrino = nullptr;
    madrina = nullptr;
}

Bautizo::~Bautizo() {
    if (nombre_bebe != nullptr) delete[] nombre_bebe;
    if (padrino != nullptr) delete[] padrino;
    if (madrina != nullptr) delete[] madrina;
}

void Bautizo::crear_bautizo() {
    char temp[50];
    
    crear_evento();

    std::cout << "Ingrese el nombre del bautizado: ";
    std::cin.ignore();
	std::cin.getline(temp, 50);
    setNombreBebe(temp);

    std::cout << "Ingrese el nombre del padrino: ";
    std::cin.getline(temp, 50);
    setPadrino(temp);

    std::cout << "Ingrese el nombre de la madrina: ";
    std::cin.getline(temp, 50);
    setMadrina(temp);
}

void Bautizo::mostrar_bautizo() {
    mostrar_evento();
    std::cout << "\nNombre del Bautizado: " << getNombreBebe();
    std::cout << "\nPADRINO: " << getPadrino();
    std::cout << "\nMADRINA: " << getMadrina();
}

void Bautizo::generarCodigo() {
    codigo = new char[15];  
    const char palabra[] = "bauti";
    std::string fecha = getFecha();

    int k = 0;
    for (int i = 0; i < 8; i++) {
        if (fecha[i] != '/') {
            codigo[k++] = fecha[i];
        }
    }

    for (int j = 0; j < 5; j++) {
        codigo[k++] = palabra[j];
    }

    codigo[k] = '\0';  
}
