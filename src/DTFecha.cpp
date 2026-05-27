#include "../include/DTFecha.h"
#include <iostream>

DTFecha::DTFecha() {
    dia = 0;
    mes = 0;
    anio = 0;
}

DTFecha::DTFecha(int d, int m, int a) {
    this->dia = d;
    this->mes = m;
    this->anio = a;
}

DTFecha::~DTFecha() {
}

int DTFecha::getDia() const {
    return this->dia;
}

int DTFecha::getMes() const {
    return this->mes;
}

int DTFecha::getAnio() const {
    return this->anio;
}

void DTFecha::setDia(int dia) {
    this->dia = dia;
}

void DTFecha::setMes(int mes) {
    this->mes = mes;
}

void DTFecha::setAnio(int anio) {
    this->anio = anio;
}

bool DTFecha::operator>(const DTFecha& fecha) const {
    return (anio > fecha.getAnio()) ||
           (anio == fecha.getAnio() && mes > fecha.getMes()) ||
           (anio == fecha.getAnio() && mes == fecha.getMes() && dia > fecha.getDia());
}

std::ostream& operator<<(std::ostream& os, const DTFecha& fecha) {
    os << fecha.dia << "/" << fecha.mes << "/" << fecha.anio;
    return os;
}