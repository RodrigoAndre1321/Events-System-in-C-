#ifndef MENU_HPP
#define MENU_HPP

#include "Administrador.hpp"
#include "ListaEventos.hpp"
#include "Inventario.hpp"
#include "Matrimonio.hpp"
#include "QuinceFiesta.hpp"
#include "Bautizo.hpp"

class Menu {
public:
    void mostrarMenuPrincipal();
    void gestionarAdministrador();
    void gestionarCliente();
	void palabraMenu();
	void printPersonita();
	void printFoco();
};

#endif 