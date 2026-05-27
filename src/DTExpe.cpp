#include "../include/DTExpe.h"
#include <iostream>

DTExpe::DTExpe() {
}

DTExpe::DTExpe(std::string codigoReserva, std::string descripcion, DTFecha fecha) {
    this->codigoReserva = codigoReserva;
    this->descripcion = descripcion;
    this->fecha = fecha;
}

DTExpe::DTExpe(std::string codigoReserva, std::string descripcion, DTFecha fecha, std::set<std::string> turistas) {
    this->codigoReserva = codigoReserva;
    this->descripcion = descripcion;
    this->fecha = fecha;
    this->turistas = turistas;
}

DTExpe::~DTExpe() {
}

std::string DTExpe::getCodigoReserva() const {
    return this->codigoReserva;
}

std::string DTExpe::getDescripcion() const {
    return this->descripcion;
}

DTFecha DTExpe::getFecha() const {
    return this->fecha;
}

std::set<std::string> DTExpe::getTuristas() const {
    return this->turistas;
}

void DTExpe::setCodigoReserva(std::string codigoReserva) {
    this->codigoReserva = codigoReserva;
}

void DTExpe::setDescripcion(std::string descripcion) {
    this->descripcion = descripcion;
}

void DTExpe::setFecha(DTFecha fecha) {
    this->fecha = fecha;
}

void DTExpe::setTuristas(std::set<std::string> turistas) {
    this->turistas = turistas;
}

std::ostream& operator<<(std::ostream& os, const DTExpe& e) {

    os << e.codigoReserva
       << "->"
       << e.descripcion
       << "("
       << e.fecha
       << ")/";

    std::set<std::string> turistas = e.getTuristas();
    if (turistas.empty()) {
        os << "Sin turistas";
    } else {
        std::set<std::string>::iterator it = turistas.begin();
        os << *it;
        ++it;
        for (; it != turistas.end(); ++it) {
            os << "," << *it;
        }
    }
    return os; 
}