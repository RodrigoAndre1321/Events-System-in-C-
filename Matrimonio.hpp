#ifndef MATRIMONIO_HPP
#define MATRIMONIO_HPP
#include <iostream>
#include "cEvento.hpp"

class Matrimonio : public cEvento {
private:
    char* Esposo;  
    char* Esposa;  
public:
    Matrimonio(Inventario* inventario);  
    ~Matrimonio();  

    void setEsposo(char* name) { copiarCadena(name, Esposo); }
    void setEsposa(char* name) { copiarCadena(name, Esposa); }
    const char* getEsposo() const { return Esposo; }
    const char* getEsposa() const { return Esposa; }

    void mostrarInfoMatrimonio();  
    void crearMatrimonio();  
    void generarCodigo() override; 
};

#endif  
