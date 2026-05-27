#ifndef ALOJAMIENTO_H
#define ALOJAMIENTO_H

#include <string>
#include "Experiencia.h"
#include "TipoRegimen.h"

class Alojamiento : public Experiencia {
    private:
        std::string hotel;
        TipoRegimen regimen;
        int cantNoches;
    public:
        Alojamiento(std::string codigoReserva,
                    std::string descripcion,
                    int precioBase,
                    DTFecha fecha,
                    std::string hotel,
                    TipoRegimen regimen,
                    int cantNoches);
        ~Alojamiento();

        // Getters
        std::string getHotel() const;
        TipoRegimen getRegimen() const;
        int getCantNoches() const;

        // Operaciones
        virtual float calcularCosto() const;
};

#endif