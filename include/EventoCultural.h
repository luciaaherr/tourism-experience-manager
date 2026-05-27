#ifndef EVENTOCULTURAL_H
#define EVENTOCULTURAL_H

#include <string>
#include "Experiencia.h"

class EventoCultural : public Experiencia {
private:
    std::string ubicacion;
    bool usoCupon;

public:
    EventoCultural(std::string, std::string, int, DTFecha, std::string, bool);
    virtual float calcularCosto() const;
};

#endif