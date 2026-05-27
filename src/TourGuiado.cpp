#include "../include/TourGuiado.h"

TourGuiado::TourGuiado(
	std::string codigoReserva,
	std::string descripcion,
	int precioBase,
	DTFecha fecha,
	std::string agencia,
	std::set<std::string> lugaresVisitados
) : Experiencia(codigoReserva, descripcion, precioBase, fecha) {
	this->agencia = agencia;
	this->lugaresVisitados = lugaresVisitados;
}

TourGuiado::~TourGuiado() {
}

std::string TourGuiado::getAgencia() const {
	return this->agencia;
}

std::set<std::string> TourGuiado::getLugaresVisitados() const {
	return this->lugaresVisitados;
}

void TourGuiado::setAgencia(std::string agencia) {
	this->agencia = agencia;
}

void TourGuiado::setLugaresVisitados(std::set<std::string> lugaresVisitados) {
	this->lugaresVisitados = lugaresVisitados;
}

float TourGuiado::calcularCosto() const {
	int cantidadLugares = this->lugaresVisitados.size();
	int cantidadTuristas = this->getTuristas().size();
	return this->getPrecioBase() + 2 * cantidadLugares * cantidadTuristas;
}
