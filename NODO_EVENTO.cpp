#include "Nodo_evento.hpp"


Nodo_evento::Nodo_evento(cEvento* evento) : evento(evento), siguiente(nullptr) {}

Nodo_evento::~Nodo_evento() {
    delete evento;  // Liberar la memoria del evento al destruir el nodo
}
