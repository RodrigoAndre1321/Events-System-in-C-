#ifndef QUINCEFIESTA_HPP
#define QUINCEFIESTA_HPP
#include <iostream>
#include "cEvento.hpp"

class QuinceFiesta : public cEvento {
private:
    char* proveedora_vestido;
    char* temática;
    int velas;
    int rosas;

public:

    QuinceFiesta(Inventario* inventario);  
    ~QuinceFiesta();

    void setProveedoraVestido(char* dress) { copiarCadena(dress, proveedora_vestido); }
    void setTemática(char* tem) { copiarCadena(tem, temática); }
    void setVelas(int v) { velas = v; }
    void setRosas(int r) { rosas = r; }
    const char* getProveedoraVestido() const { return proveedora_vestido; }
    const char* getTemática() const { return temática; }
    int getVelas() const { return velas; }
    int getRosas() const { return rosas; }

    void mostrarInfoQuince();  
    void crearQuinceaños();  
    void generarCodigo() override;  
};

#endif  
