#include <iostream>
#include <list>
#include <map>
#include <set>

#include "include/Alojamiento.h"
#include "include/EventoCultural.h"
#include "include/Experiencia.h"
#include "include/TourGuiado.h"
#include "include/Turista.h"

using namespace std;

list<Experiencia*> experiencias;
map<string, Experiencia*> map_experiencias;

list<Turista*> turistas;
map<string, Turista*> map_turistas;

void coleccion_guardarExperiencia(Experiencia* exp){
	experiencias.push_back(exp);
	pair<string, Experiencia*> entry(exp->getCodigoReserva(), exp);
    map_experiencias.insert(entry);
}
void coleccion_eliminarExperiencia(Experiencia* exp){
	experiencias.remove(exp);
	map_experiencias.erase(exp->getCodigoReserva());
}

void coleccion_guardarTurista(Turista* tur){
	turistas.push_back(tur);
	pair<string, Turista*> entry(tur->getCi(), tur);
    map_turistas.insert(entry);
}

Turista* coleccion_getTurista(string ci){
	return map_turistas[ci];
}

Experiencia* coleccion_getExperiencia(string codigoReserva){
	return map_experiencias[codigoReserva];
}

void coleccion_relacionarTuristaExperiencia(string ci,string codigoReserva) {
	Turista* turista = coleccion_getTurista(ci);
	Experiencia* experiencia = coleccion_getExperiencia(codigoReserva);
	turista->agregarExperiencia(experiencia);
	experiencia->agregarTurista(turista);
}

void parte_a(){
	DTFecha fecha(18,5,2020);
	TipoRegimen regimen = AllInclusive;
	Experiencia* Aloj = new Alojamiento(
		"ALX5489",
		"Hotel moderno",
		30,
		fecha,
		"Hotel Lindorf",
		regimen,
		5
	);
	coleccion_guardarExperiencia(Aloj);

	fecha = DTFecha(10,2,2025);
	regimen = MediaPension;
	Experiencia* Aloj2 = new Alojamiento(
		"ALJ4789",
		"Todas las habitaciones con vista al mar",
		100,
		fecha,
		"Hotel SeaView",
		regimen,
		15
	);
	coleccion_guardarExperiencia(Aloj2);
}

void parte_b(){
	DTFecha fecha(29,8,2024);
	set<string> lugares;
	lugares.insert("Plaza Independencia");
	lugares.insert("Plaza Matriz");
	Experiencia* tourGui = new TourGuiado(
		"TGO4657",
		"Plazas de Montevideo",
		10,
		fecha,
		"Paseos SA",
		lugares
	);
	coleccion_guardarExperiencia(tourGui);
	lugares.clear();

	fecha = DTFecha(29,8,2024);
	lugares.insert("Puerta de la Ciudadela");
	lugares.insert("Mausoleo");
	lugares.insert("Cabildo");
	lugares.insert("Palacio Salvo");
	Experiencia* tourGui2 = new TourGuiado(
		"TGR3257",
		"Puntos emblematicos",
		5,
		fecha,
		"Recorre",
		lugares
	);
	coleccion_guardarExperiencia(tourGui2);
}

void parte_c(){
	DTFecha fecha(29,10,2025);
	Experiencia* ECult = new EventoCultural(
		"ECP1346",
		"Danza en el Solis",
		10,
		fecha,
		"Teatro Solis",
		true
	);
	coleccion_guardarExperiencia(ECult);
}

void parte_d(){
	for (list<Experiencia*>::iterator it = experiencias.begin(); it != experiencias.end(); ++it) {
		cout << (*it)->getDT() << endl;
	}
}

void parte_e(){
	Turista* vanesa = new Turista(
		"4.951.278-9",
		"Vanesa Castro",
		"vcastro.uy@servidor.net"
	);
	coleccion_guardarTurista(vanesa);

	Turista* karen = new Turista(
		"1.535.442-0",
		"Karen Santos",
		"karen.s89@internet.uy"
	);
	coleccion_guardarTurista(karen);
}

void parte_f(){
	for (list<Turista*>::iterator it = turistas.begin(); it != turistas.end(); ++it) {
		cout << (*it)->toString() << endl;
	}
}

void parte_g(){
	coleccion_relacionarTuristaExperiencia("4.951.278-9","ALX5489");
	coleccion_relacionarTuristaExperiencia("4.951.278-9","ALJ4789");
	coleccion_relacionarTuristaExperiencia("4.951.278-9","TGR3257");
	coleccion_relacionarTuristaExperiencia("4.951.278-9","ECP1346");
	coleccion_relacionarTuristaExperiencia("1.535.442-0","TGO4657");
	coleccion_relacionarTuristaExperiencia("1.535.442-0","TGR3257");
}

void parte_h(){
    Turista* turista = coleccion_getTurista("4.951.278-9");
    set<string> codigosExperiencias = turista->listarExperiencias(DTFecha(10,12,2023), 0, 1000);

    for (set<string>::iterator it = codigosExperiencias.begin(); it != codigosExperiencias.end(); ++it) {
        cout << *it << endl;
    }
}

void parte_i(){
    Experiencia* exp = coleccion_getExperiencia("TGR3257");
    coleccion_eliminarExperiencia(exp);
    delete exp;
}



void parte_j(){
    // Obtenemos a Karen desde la coleccion global
    Turista* karen = coleccion_getTurista("1.535.442-0");

    // Fecha dsde la cual se consideran experiencias posteriores
    DTFecha desde(10,10,2020);

    // pedimos los codigos de las experiencias que cumplen:
    // - fecha > desde
    // - min <= costo <= max
    set<string> experienciasKaren = karen->listarExperiencias(desde, 0, 1000);

    // Imprimmos los codigos obtenidos:
    for (set<string>::iterator it = experienciasKaren.begin(); it != experienciasKaren.end(); ++it) {
        cout << *it << endl;
    }
}

void parte_k(){
    for (std::list<Experiencia*>::iterator it = experiencias.begin(); it != experiencias.end(); ++it){
        std::cout << (*it)->getDT()  << std::endl;
    }
}

void cleanUp(){
    for (list<Experiencia*>::iterator exp = experiencias.begin(); exp != experiencias.end(); ++exp){
        delete (*exp);
    }

    for (list<Turista*>::iterator tur = turistas.begin(); tur != turistas.end(); ++tur){
        delete (*tur);
	}
    experiencias.clear();
    turistas.clear();
    map_experiencias.clear();
    map_turistas.clear();
}

int main() {
	cout << "parte_a" << endl;
	parte_a();
	cout << "parte_b" << endl;
	parte_b();
	cout << "parte_c" << endl;
	parte_c();
	cout << "parte_d" << endl;
	parte_d();
	cout << "parte_e" << endl;
	parte_e();
	cout << "parte_f" << endl;
	parte_f();
	cout << "parte_g" << endl;
	parte_g();
	cout << "parte_h" << endl;
	parte_h();
	cout << "parte_i" << endl;
	parte_i();
	cout << "parte_j" << endl;
	parte_j();
	cout << "parte_k" << endl;
	parte_k();
	cout << "cleanUp" << endl;
	cleanUp();
	cout << "fin" << endl;

	return 0;
}
