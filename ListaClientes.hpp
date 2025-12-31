#ifndef LISTA_CLIENTES_HPP
#define LISTA_CLIENTES_HPP

#include <iostream>
#include <fstream>
#include "NodoCliente.hpp"

class ListaClientes {
private:
    NodoCliente* cabeza;

public:
    ListaClientes() : cabeza(nullptr) {}

    ~ListaClientes() {
        vaciarLista();
    }

    void agregarCliente(const cCliente& cliente) {
        NodoCliente* nuevoNodo = new NodoCliente(cliente);
        if (cabeza == nullptr) { 
            cabeza = nuevoNodo; 
        } else {
            NodoCliente* actual = cabeza;
            while (actual->siguiente != nullptr) { 
                actual = actual->siguiente; 
            }
            actual->siguiente = nuevoNodo; 
        }
    }

    void mostrarClientes() const {
        NodoCliente* actual = cabeza;
        while (actual != nullptr) {
            actual->cliente.infoCliente(); 
            std::cout << "------------------" << std::endl;
            actual = actual->siguiente;
        }
    }

