#include "../include/Alojamiento.h"

Alojamiento::Alojamiento(std::string codigoReserva,
                         std::string descripcion,
                         int precioBase,
                         DTFecha fecha,
                         std::string hotel,
                         TipoRegimen regimen,
                         int cantNoches)
    : Experiencia(codigoReserva, descripcion, precioBase, fecha) {
    this->hotel = hotel;
    this->regimen = regimen;
    this->cantNoches = cantNoches;
}

Alojamiento::~Alojamiento() {
}

std::string Alojamiento::getHotel() const {
    return this->hotel;
}

TipoRegimen Alojamiento::getRegimen() const {
    return this->regimen;
}

int Alojamiento::getCantNoches() const {
    return this->cantNoches;
}

float Alojamiento::calcularCosto() const {
    float res = this->getCantNoches() * this->getPrecioBase();

    if (this->getRegimen() == AllInclusive) {
        res = res + 10 * this->getCantNoches();
    }

    return res;
}