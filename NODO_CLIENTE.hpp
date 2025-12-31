#ifndef NODO_CLIENTE_HPP
#define NODO_CLIENTE_HPP

#include "cCliente.hpp"

class NodoCliente {
public:
    cCliente cliente;
    NodoCliente* siguiente;

    NodoCliente(const cCliente& cliente) : cliente(cliente), siguiente(nullptr) {}
};

#endif
