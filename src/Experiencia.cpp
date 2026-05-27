#include "../include/Experiencia.h"
#include "../include/Turista.h"
#include <string>

Experiencia::Experiencia(std::string codigoReserva, std::string descripcion, int precioBase, DTFecha fecha) {
    this->codigoReserva = codigoReserva;
    this->descripcion = descripcion;
    this->precioBase = precioBase;
    this->fecha = fecha;
}


Experiencia::~Experiencia() {
    std::set<Turista*> turistasExp = this->turistas;

    for (std::set<Turista*>::iterator it = turistasExp.begin(); it != turistasExp.end(); ++it) {
        Turista* tur = *it;
        tur->removerExperiencia(this);
    }
}


std::string Experiencia::getCodigoReserva() const {
    return this->codigoReserva;
}

std::string Experiencia::getDescripcion() const {
    return this->descripcion;
}

int Experiencia::getPrecioBase() const {
    return this->precioBase;
}

DTFecha Experiencia::getFecha() const {
    return this->fecha;
}

std::set<Turista*> Experiencia::getTuristas() const {
    return this->turistas;
}

void Experiencia::setCodigoReserva(std::string codigoReserva) {
    this->codigoReserva = codigoReserva;
}

void Experiencia::setDescripcion(std::string descripcion) {
    this->descripcion = descripcion;
}

void Experiencia::setPrecioBase(int precioBase) {
    this->precioBase = precioBase;
}

void Experiencia::setFecha(DTFecha fecha) {
    this->fecha = fecha;
}

void Experiencia::agregarTurista(Turista* turista) {
    this->turistas.insert(turista);                  
}

void Experiencia::removerTurista(Turista* turista) {
    this->turistas.erase(turista);
}

DTExpe Experiencia::getDT() const {
    std::set<std::string> nombresTuristas;
    for (std::set<Turista*>::iterator it = this->turistas.begin();
         it != this->turistas.end();
         ++it) {
        nombresTuristas.insert((*it)->getNombre());
    }

    DTExpe dt(this->codigoReserva, this->descripcion, this->fecha, nombresTuristas);
    return dt;
}