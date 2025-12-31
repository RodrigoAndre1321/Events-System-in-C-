#ifndef PERSONA_HPP
#define PERSONA_HPP

#include <fstream>

class Persona {
protected:
    char* ID;
    char* contrasena;
    char* nombre;
    char* apellidos;
    char* dni;
    char* telefono;
    char* correoElectronico;
    char* domicilio;

    void copiarCaracteres(char* destino, const char* origen, int cantidad);
    int contarCaracteres(const char* cadena);
    bool compararCadenas(const char* cadena1, const char* cadena2);

public:
    Persona();
    Persona(const Persona& otro);
    Persona& operator=(const Persona& otro);
    virtual ~Persona();

    virtual void setID(const char* nuevoID) = 0;
    virtual void setContrasena(const char* nuevaContrasena) = 0;
    virtual void setNombre(const char* nuevoNombre) = 0;
    virtual void setApellidos(const char* nuevosApellidos) = 0;
    virtual void setDNI(const char* nuevoDNI) = 0;
    virtual void setTelefono(const char* nuevoTelefono) = 0;
    virtual void setCorreoElectronico(const char* nuevoCorreo) = 0;

    virtual const char* getID() const = 0;
    virtual const char* getContrasena() const = 0;
    virtual const char* getNombre() const = 0;
    virtual const char* getApellidos() const = 0;
    virtual const char* getDNI() const = 0;
    virtual const char* getTelefono() const = 0;
    virtual const char* getCorreoElectronico() const = 0;

    virtual void guardarEnArchivo(const char* nombreArchivo) const = 0;
    virtual bool cargarDesdeArchivo(std::ifstream& archivo) = 0;

    void crearPersona();
    void mostrarInfo() const;
    void crearContrasena();
};

#endif
