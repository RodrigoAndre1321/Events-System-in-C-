#include "cEvento.hpp"
#include <iostream>

cEvento::cEvento(Inventario* inventario) {
    tipo_evento = nullptr;
    fecha = nullptr;
    lugar = nullptr;
    num_invitados = 0;
    presupuesto = 0.0;
    this->inventario = inventario;
}

cEvento::~cEvento() {
    if (tipo_evento != nullptr) delete[] tipo_evento;
    if (fecha != nullptr) delete[] fecha;
    if (lugar != nullptr) delete[] lugar;
    if (codigo != nullptr) delete[] codigo;
}

void cEvento::copiarCadena(const char* origen, char*& destino) {
    int i = 0;
    while (origen[i] != '\0') {
        i++;
    }
    destino = new char[i + 1];
    for (int j = 0; j <= i; ++j) {
        destino[j] = origen[j];
    }
}

void cEvento::modificar_inventario() {
    if (inventario != nullptr) {
        inventario->modificarInventario();
    } else {
        std::cout << "No hay inventario asociado.\n";
    }
}

void cEvento::crear_evento() {
    char temporal[50];

    std::cout << "Ingrese la fecha del evento: ";
	std::cin.getline(temporal, 50);
    setFecha(temporal);

    std::cout << "Ingrese el lugar del evento: ";
    std::cin.getline(temporal, 50);
    setLugar(temporal);

    std::cout << "Ingrese la cantidad de invitados: ";
    std::cin >> num_invitados;

    std::cout << "Ingrese el presupuesto: ";
    std::cin >> presupuesto;
}

void cEvento::mostrar_evento() const {
    std::cout << "\t------------------ \n";
    std::cout << "\tDatos del evento\n";
    std::cout << "\tTipo de evento: " << getTipoEvent() << "\n";
    std::cout << "\tFecha: " << getFecha() << "\n";
    std::cout << "\tLugar: " << getLugar() << "\n";
    std::cout << "\tNumero de invitados: " << getNumInvi() << "\n";
    std::cout << "\tPresupuesto: " << getPresupuesto() << "\n";
    std::cout << "\t------------------ \n";
    if (inventario != nullptr) {
        inventario->mostrarInventario();
    }
}

void cEvento::generarCodigo() {
    codigo = new char[14];
    const char* palabra = "evento";  
    const char* fech = getFecha();
    int i = 0;
    for (; i < 8 && fech[i] != '\0'; ++i) {
        if (fech[i] != '/') {
            codigo[i] = fech[i];
        }
	}
    for (int j = 0; j < 6 && i < 14; ++j, ++i) {
        codigo[i] = palabra[j];
    }

    codigo[14] = '\0';
}
