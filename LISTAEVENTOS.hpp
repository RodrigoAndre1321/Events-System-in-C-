#ifndef LISTAEVENTOS_HPP
#define LISTAEVENTOS_HPP

#include <iostream>
#include <fstream>
#include "Nodo_evento.hpp"
#include "Matrimonio.hpp"
#include "Bautizo.hpp"
#include "QuinceFiesta.hpp"

class ListaEventos {
private:
    Nodo_evento* inicio;  

public:
    ListaEventos();
    ~ListaEventos();

    void agregarEvento(cEvento* evento);
    void mostrarEventos() const;
    void guardarEnArchivo(const char* nombreArchivo) const;
    void leerDeArchivo(const char* nombreArchivo);
    void leerEventoPorCodigo(const char* nombreArchivo, const char* codigoBuscado) const;
};

#endif  
