#ifndef BAUTIZO_HPP
#define BAUTIZO_HPP

#include "cEvento.hpp"

class Bautizo : public cEvento {
private:
    char* nombre_bebe;
    char* padrino;
    char* madrina;

public:
    Bautizo(Inventario* inventario);
    ~Bautizo();

    void setNombreBebe(const char* bebe) { copiarCadena(bebe, nombre_bebe); }
    void setPadrino(const char* P) { copiarCadena(P, padrino); }
    void setMadrina(const char* M) { copiarCadena(M, madrina); }

    const char* getNombreBebe() const { return nombre_bebe; }
    const char* getPadrino() const { return padrino; }
    const char* getMadrina() const { return madrina; }

    void crear_bautizo();
    void mostrar_bautizo();
    void generarCodigo() override;
};

#endif
