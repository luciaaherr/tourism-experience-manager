#include "../include/EventoCultural.h"

EventoCultural::EventoCultural(std::string codigoReserva,
                               std::string descripcion,
                               int precioBase,
                               DTFecha fecha,
                               std::string ubicacion,
                               bool usoCupon)
    : Experiencia(codigoReserva, descripcion, precioBase, fecha) {
    this->ubicacion = ubicacion;
    this->usoCupon = usoCupon;
}

float EventoCultural::calcularCosto() const {
    int cantidad_turistas = this->getTuristas().size();
    float res = cantidad_turistas * this->getPrecioBase();
    if (this->usoCupon) {
        res = res - 5 * cantidad_turistas;
    }
    return res;
}