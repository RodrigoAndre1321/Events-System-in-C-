#include "Inventario.hpp"
#include <iostream>
#include <fstream>
Inventario::Inventario() {
    num_mesas = 0;
    num_mantel = 0;
    num_tenedor = 0;
    num_cuchillos = 0;
    num_platos = 0;
    vino = 0;
    whisky = 0;
    num_copas = 0;
    num_servilletas = 0;
    num_arreglos = 0;
    mesa_principal =0;
    personal_dis =0;
    maes_cere = 0;
    Djs = 0;
}
Inventario::Inventario(int num_mesas_in, int num_mantel_in, int num_tenedor_in, int num_cuchillos_in, int num_platos_in, int vino_in, int whisky_in, 
                       int num_copas_in, int num_servilletas_in, int num_arreglos_in, int mesa_principal_in, int personal_dis_in, int maes_cere_in, int Djs_in) {
    num_mesas = num_mesas_in;
    num_mantel = num_mantel_in;
    num_tenedor = num_tenedor_in;
    num_cuchillos = num_cuchillos_in;
    num_platos = num_platos_in;
    vino = vino_in;
    whisky =whisky_in;
    num_copas = num_copas_in;
    num_servilletas = num_servilletas_in;
    num_arreglos = num_arreglos_in;
    mesa_principal = mesa_principal_in;
    personal_dis = personal_dis_in;
    maes_cere = maes_cere_in;
    Djs = Djs_in;
}
void Inventario::leerDesdeArchivo(const char* nombreArchivo) {
    std::ifstream archivo(nombreArchivo);
    
    if (!archivo.is_open()) {
        std::cerr << "No se pudo abrir el archivo: " << nombreArchivo << ". Creando uno nuevo con valores predeterminados.\n";
        
        num_mesas = 10; 
        num_mantel = 10; 
        num_tenedor = 10; 
        num_cuchillos = 10; 
        num_platos = 10; 
        vino = 10; 
        whisky = 10; 
        num_copas = 10; 
        num_servilletas = 10; 
        num_arreglos = 10; 
        mesa_principal = 1; 
        personal_dis = 5; 
        maes_cere = 2; 
        Djs = 1; 
        
        std::ofstream nuevoArchivo(nombreArchivo);
        if (nuevoArchivo.is_open()) {
            nuevoArchivo << num_mesas << "\n" << num_mantel << "\n" << num_tenedor << "\n"
                          << num_cuchillos << "\n" << num_platos << "\n" << vino << "\n"
                          << whisky << "\n" << num_copas << "\n" << num_servilletas << "\n"
                          << num_arreglos << "\n" << mesa_principal << "\n" << personal_dis << "\n"
                          << maes_cere << "\n" << Djs << "\n";
            nuevoArchivo.close();
            std::cout << "Archivo creado: " << nombreArchivo << " con valores predeterminados.\n";
        } else {
            std::cerr << "Error al crear el archivo: " << nombreArchivo << std::endl;
        }
        
        return; 
    }

    archivo >> num_mesas >> num_mantel >> num_tenedor >> num_cuchillos >> num_platos 
            >> vino >> whisky >> num_copas >> num_servilletas >> num_arreglos 
            >> mesa_principal >> personal_dis >> maes_cere >> Djs;

    archivo.close();
}

bool Inventario::destinar(int opcion, int cantidad) {
    if (cantidad < 0) {
        std::cout << "La cantidad no puede ser negativa.\n";
        return false;
    }

    switch (opcion) {
        case 1:
            if (num_mesas >= cantidad) {
                num_mesas -= cantidad;
                int numero= getNumMesas();
                std::cout<<"El numero de mesas disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 2:
            if (num_mantel >= cantidad) {
                num_mantel -= cantidad;
                int numero= getNumMantel();
                std::cout<<"El numero de manteles disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 3:
            if (num_tenedor >= cantidad) {
                num_tenedor -= cantidad;
                int numero= getNumTenedor();
                std::cout<<"El numero de tenedores disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 4:
            if (num_cuchillos >= cantidad) {
                num_cuchillos -= cantidad;
                int numero= getNumCuchillos();
                std::cout<<"El numero de cuchillos disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 5:
            if (num_platos >= cantidad) {
                num_platos -= cantidad;
                int numero= getNumPlatos();
                std::cout<<"El numero de platos disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 6:
            if (vino >= cantidad) {
                vino -= cantidad;
                int numero= getVino();
                std::cout<<"El numero de vino disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 7:
            if (whisky >= cantidad) {
                whisky -= cantidad;
                int numero= getWhisky();
                std::cout<<"El numero de whisky disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 8:
            if (num_copas >= cantidad) {
                num_copas -= cantidad;
                int numero= getNumCopas();
                std::cout<<"El numero de copas disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 9:
            if (num_servilletas >= cantidad) {
                num_servilletas -= cantidad;
                int numero= getNumServilletas();
                std::cout<<"El numero de servilletas disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 10:
            if (num_arreglos >= cantidad) {
                num_arreglos -= cantidad;
                int numero= getNumArreglos();
                std::cout<<"El numero de arreglos disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 11:
            if (personal_dis >= cantidad) {
                personal_dis -= cantidad;
                int numero= getPersonalDisponible();
                std::cout<<"El numero de personal disponible ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 12:
            if (mesa_principal >= cantidad) {
                mesa_principal -= cantidad;
                int numero= getMesaPrincipal();
                std::cout<<"El numero de mesa principales disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 13:
            if (maes_cere >= cantidad) {
                maes_cere -= cantidad;
                int numero= getMaestrosCeremonia();
                std::cout<<"El numero de maestros de ceremonias disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        case 14:
            if (Djs >= cantidad) {
                Djs -= cantidad;
                int numero= getDjs();
                std::cout<<"El numero de DJs disponibles ahora son:"<<numero<<std::endl;
                return true;
            }
            break;
        default:
            std::cout << "Opción no válida.\n";
            return false;
    }

    std::cout << "Cantidad insuficiente del recurso seleccionado.\n";
    return false;
}
void Inventario::mostrarInventario() {
    std::cout << "Inventario actual:\n";
    std::cout << "Mesas: " << getNumMesas()<< "\n";
    std::cout << "Manteles: " << getNumMantel() << "\n";
    std::cout << "Tenedores: " << getNumTenedor()<< "\n";
    std::cout << "Cuchillos: " << getNumCuchillos() << "\n";
    std::cout << "Platos: " <<getNumPlatos()<< "\n";
    std::cout << "Vino: " << getVino() << "\n";
    std::cout << "Whisky: " << getWhisky()<< "\n";
    std::cout << "Copas en total: " << getNumCopas() << "\n";
    std::cout << "Servilletas: " << getNumServilletas() << "\n";
    std::cout << "Arreglos: " << getNumArreglos() << "\n";
    std::cout << "Personal disponible: " << getPersonalDisponible()<< "\n";
    std::cout << "Mesas principales: " << getMesaPrincipal() << "\n";
    std::cout << "Maestros de ceremonia: " << getMaestrosCeremonia() << "\n";
    std::cout << "DJs: " << getDjs() << "\n";
}
void Inventario::setNumMesas(int mesas){
	if (mesas>0 ||mesas==0){
		num_mesas=mesas;
	}
	else{
		std::cout<<"El numero de mesas no puede ser negativo\n";
	};
}
void Inventario::setNumMantel(int manteles){
	if(manteles>0 ||manteles==0)num_mantel=manteles;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setNumTenedor(int tenedores){
	if(tenedores>0||tenedores==0)num_tenedor=tenedores;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setNumCuchillos(int cuchillos){
	if(cuchillos>0||cuchillos==0)num_cuchillos=cuchillos;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setNumPlatos(int platos){
	if(platos>0||platos==0)num_platos=platos;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setVino(int vinos){
	if(vinos>0||vinos==0) vino=vinos;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setWhisky(int whiskys){
	if(whiskys>0||whiskys==0) whisky=whiskys;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setNumCopas(int copas){
	if(copas>0||copas==0) num_copas=copas;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setNumServilletas(int servilletas){
	if(servilletas>0||servilletas==0) num_servilletas=servilletas;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setNumArreglos(int arreglos){
	if(arreglos>0||arreglos==0) num_arreglos=arreglos;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setMesaPrincipal(int mesasprincipales){
	if(mesasprincipales>0|| mesasprincipales==0) mesa_principal=mesasprincipales;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setPersonalDisponible(int personaldisponible){
	if(personaldisponible>0||personaldisponible==0)personal_dis=personaldisponible;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::setMaestrosCeremonia(int maestrosceremonias){
	if(maestrosceremonias>0||maestrosceremonias==0)maes_cere=maestrosceremonias;
	else std::cout<<"El numero de mesas no puede ser negativo\n"; 
}
void Inventario::setDjs(int nDjs){
	if(nDjs>0||nDjs==0)Djs=nDjs;
	else std::cout<<"El numero de mesas no puede ser negativo\n";
}
void Inventario::modificarInventario(){
	int mesas,manteles,tenedores,cuchillos,platos,vinos,whiskys,copas,servilletas,arreglos,
	mesasprincipales,personaldisponible,maestrosceremonias,nDjs;
	std::cout<<"\nIngrese el numero de mesas: ";
	std::cin>>mesas;
	std::cout<<"\nIngrese el numero de manteles: ";
	std::cin>>manteles;
	std::cout<<"\nIngrese el numero de tenedores: ";
	std::cin>>tenedores;
	std::cout<<"\nIngrese el numero de cuchillos: ";
	std::cin>>cuchillos;
	std::cout<<"\nIngrese el numero de platos: ";
	std::cin>>platos;
	std::cout<<"\nIngrese el numero de vinos: ";
	std::cin>>vinos;
	std::cout<<"\nIngrese el numero de whiskys: ";
	std::cin>>whiskys;
	std::cout<<"\nIngrese el numero de copas: ";
	std::cin>>copas;
	std::cout<<"\nIngrese el numero de servilletas: ";
	std::cin>>servilletas;
	std::cout<<"\nIngrese el numero de arreglos: ";
	std::cin>>arreglos;
	std::cout<<"\nIngrese el numero de mesas principales: ";
	std::cin>>mesasprincipales;
	std::cout<<"\nIngrese el numero de personal disponible: ";
	std::cin>>personaldisponible;
	std::cout<<"\nIngrese el numero de maestros de ceremonia: ";
	std::cin>>maestrosceremonias;
	std::cout<<"\nIngrese el numero de Djs: ";
	std::cin>>nDjs;
	setNumMesas(mesas);
	setNumMantel( manteles);
	setNumTenedor(tenedores);
	setNumCuchillos( cuchillos);
	setNumPlatos( platos);
	setVino( vinos);
	setWhisky( whiskys);
	setNumCopas( copas);
	setNumServilletas( servilletas);
	setNumArreglos(arreglos);
	setMesaPrincipal(mesasprincipales);
	setPersonalDisponible(personaldisponible);
	setMaestrosCeremonia(maestrosceremonias);
	setDjs(nDjs);
	std::cout<<"INVENTARIO MODIFICADO: \n";
	std::cout<<"MESAS: "<<getNumMesas();
	std::cout<<"\nMANTELES: "<<getNumMantel();
	std::cout<<"\nTENEDORES: "<<getNumTenedor();
	std::cout<<"\nCUCHILLOS: "<<getNumCuchillos();
	std::cout<<"\nPLATOS: "<<getNumPlatos();
	std::cout<<"\nBOTELLAS DE VINO: "<<getVino();
	std::cout<<"\nWHISKY: "<<getWhisky();
	std::cout<<"\nCOPAS: "<<getNumCopas();
	std::cout<<"\nSERVILLETAS: "<<getNumServilletas();
	std::cout<<"\nARREGLOS: "<<getNumArreglos();
	std::cout<<"\nMESAS PRINCIPALES: "<<getMesaPrincipal();
	std::cout<<"\nPERSONAL DISPONIBLE: "<<getPersonalDisponible();
	std::cout<<"\nMAESTROS DE CEREMONIA: "<<getMaestrosCeremonia();
	std::cout<<"\nDJS: "<<getDjs();
}
