#ifndef NODO_EVENTO_HPP
#define NODO_EVENTO_HPP

#include "cEvento.hpp"

class Nodo_evento {
public:
    cEvento* evento;         
    Nodo_evento* siguiente;  

    
    Nodo_evento(cEvento* evento);
    
    
    ~Nodo_evento();
};

#endif  
