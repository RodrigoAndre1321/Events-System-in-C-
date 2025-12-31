#ifndef cEvento_HPP
#define cEvento_HPP
#include "Inventario.hpp"

class cEvento {
protected:
    char* tipo_evento;
    char* fecha;
    char* lugar;
    int num_invitados;
    double presupuesto;
    char* codigo;
    Inventario* inventario;

    void copiarCadena(const char* origen, char*& destino);

public:
    const char* getTipoEvent() const { return tipo_evento; }
    const char* getFecha() const { return fecha; }
    const char* getLugar() const { return lugar; }
    const char* getCodigo() const { return codigo; }
    int getNumInvi() const { return num_invitados; }
    double getPresupuesto() const { return presupuesto; }

    void setTipoEvent(const char* tipo) { copiarCadena(tipo, tipo_evento); }
    void setFecha(const char* f) { copiarCadena(f, fecha); }
    void setLugar(const char* l) { copiarCadena(l, lugar); }
    void setNumInvi(int num) { num_invitados = num; }
    void setPresupuesto(double p) { presupuesto = p; }

    virtual void crear_evento();
    virtual void mostrar_evento() const;
    void modificar_inventario();
    virtual void generarCodigo();
    
    cEvento(Inventario* inventario);
    virtual ~cEvento();
};
#endif
