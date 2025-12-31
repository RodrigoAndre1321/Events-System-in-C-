#ifndef ADMINISTRADOR_HPP
#define ADMINISTRADOR_HPP

#include "Persona.hpp"

class Administrador : public Persona {
protected:
    char* PIN;

public:
    Administrador();
    ~Administrador();

    void setID(const char* nuevoID) override;
    void setContrasena(const char* nuevaContrasena) override;
    void setNombre(const char* nuevoNombre) override;
    void setApellidos(const char* nuevosApellidos) override;
    void setDNI(const char* nuevoDNI) override;
    void setTelefono(const char* nuevoTelefono) override;
    void setCorreoElectronico(const char* nuevoCorreo) override;

    const char* getID() const override;
    const char* getContrasena() const override;
    const char* getNombre() const override;
    const char* getApellidos() const override;
    const char* getDNI() const override;
    const char* getTelefono() const override;
    const char* getCorreoElectronico() const override;

    void guardarEnArchivo(const char* nombreArchivo) const override;
    bool cargarDesdeArchivo(std::ifstream& archivo) override;

    void crearPin();
    bool validarPINDesdeArchivo(const char* nombreArchivo, const char* inputID, const char* inputPIN);
};

#endif
