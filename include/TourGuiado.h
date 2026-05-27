
#ifndef TOURGUIADO_H
#define TOURGUIADO_H

#include <string>
#include <set>
#include "../include/Experiencia.h"

class TourGuiado : public Experiencia {
private:
    std::string agencia;
    std::set<std::string> lugaresVisitados;

public:
    TourGuiado(
        std::string codigoReserva,
        std::string descripcion,
        int precioBase,
        DTFecha fecha,
        std::string agencia,
        std::set<std::string> lugaresVisitados
    );
    virtual ~TourGuiado();

    std::string getAgencia() const;
    std::set<std::string> getLugaresVisitados() const;

    void setAgencia(std::string agencia);
    void setLugaresVisitados(std::set<std::string> lugaresVisitados);

    virtual float calcularCosto() const;
};

#endif