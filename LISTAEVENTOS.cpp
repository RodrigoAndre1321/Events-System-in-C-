#include "ListaEventos.hpp"

ListaEventos::ListaEventos() : inicio(nullptr) {}

ListaEventos::~ListaEventos() {
    Nodo_evento* actual = inicio;
    while (actual != nullptr) {
        Nodo_evento* temp = actual;
        actual = actual->siguiente;
        delete temp;  
    }
}

void ListaEventos::agregarEvento(cEvento* evento) {
    Nodo_evento* nuevo = new Nodo_evento(evento);  
    if (inicio == nullptr) {
        inicio = nuevo;  
    } else {
        Nodo_evento* actual = inicio;
        while (actual->siguiente != nullptr) {
            actual = actual->siguiente; 
        }
        actual->siguiente = nuevo;  
    }
}

void ListaEventos::mostrarEventos() const {
    Nodo_evento* actual = inicio;  
    while (actual != nullptr) {
        actual->evento->mostrar_evento();  
        std::cout << "=======================\n";
        actual = actual->siguiente;  
    }
}

void ListaEventos::guardarEnArchivo(const char* nombreArchivo) const {
    std::ofstream archivo(nombreArchivo, std::ios::app);
    if (!archivo.is_open()) {
        std::cerr << "Error al abrir el archivo para guardar.\n";
        return;
    }

    Nodo_evento* actual = inicio;
    while (actual != nullptr) {
        archivo << "CODIGO: " << actual->evento->getCodigo() << "\n";
        archivo << "Tipo de Evento: " << actual->evento->getTipoEvent() << "\n";
        archivo << "Fecha: " << actual->evento->getFecha() << "\n";
        archivo << "Lugar: " << actual->evento->getLugar() << "\n";
        archivo << "Número de Invitados: " << actual->evento->getNumInvi() << "\n";
        archivo << "Presupuesto: " << actual->evento->getPresupuesto() << "\n";

        Matrimonio* matri = dynamic_cast<Matrimonio*>(actual->evento);
        if (matri != nullptr) {
            archivo << "Esposo: " << matri->getEsposo() << "\n";
            archivo << "Esposa: " << matri->getEsposa() << "\n";
        }

        QuinceFiesta* fiesta = dynamic_cast<QuinceFiesta*>(actual->evento);
        if (fiesta != nullptr) {
            archivo << "Proveedor del Vestido: " << fiesta->getProveedoraVestido() << "\n";
            archivo << "Temática: " << fiesta->getTemática() << "\n";
            archivo << "Velas: " << fiesta->getVelas() << "\n";
            archivo << "Rosas: " << fiesta->getRosas() << "\n";
        }

        Bautizo* bautizo = dynamic_cast<Bautizo*>(actual->evento);
        if (bautizo != nullptr) {
            archivo << "Nombre del Bautizado: " << bautizo->getNombreBebe() << "\n";
            archivo << "Padrino: " << bautizo->getPadrino() << "\n";
            archivo << "Madrina: " << bautizo->getMadrina() << "\n";
        }

        archivo << "----------------------\n";
        actual = actual->siguiente;
    }

    archivo.close();
    std::cout << "Eventos guardados en " << nombreArchivo << " correctamente.\n";
}

void ListaEventos::leerEventoPorCodigo(const char* nombreArchivo, const char* codigoBuscado) const {
    std::ifstream archivo(nombreArchivo);
    if (!archivo.is_open()) {
        std::cerr << "Error al abrir el archivo para leer.\n";
        return;
    }

    char linea[256];  
    bool eventoEncontrado = false;

    while (archivo.getline(linea, 256)) {
        
        bool esCodigo = true;
        for (int i = 0; i < 7; ++i) {
            if (linea[i] != "CODIGO:"[i]) {
                esCodigo = false;
                break;
            }
        }

        if (esCodigo) {
            const char* codigoEvento = linea + 7;  
            bool codigosIguales = true;
            for (int i = 0; codigoBuscado[i] != '\0' || codigoEvento[i] != '\0'; ++i) {
                if (codigoBuscado[i] != codigoEvento[i]) {
                    codigosIguales = false;
                    break;
                }
            }

            if (codigosIguales) {
                eventoEncontrado = true;
                std::cout << "\nEvento encontrado:\n";
                std::cout << linea << "\n";  
                while (archivo.getline(linea, 256)) {
                    bool esSeparador = true;
                    const char separador[] = "=======================";
                    for (int i = 0; separador[i] != '\0'; ++i) {
                        if (linea[i] != separador[i]) {
                            esSeparador = false;
                            break;
                        }
                    }

                    if (esSeparador) {
                        break;  
                    }

                    std::cout << linea << "\n";
                }
                break;  
            }
        }
    }

    if (!eventoEncontrado) {
        std::cout << "No se encontró un evento con el código: " << codigoBuscado << "\n";
    }

    archivo.close();
}
