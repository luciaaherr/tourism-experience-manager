#ifndef EXPERIENCIA_H
#define EXPERIENCIA_H

#include <string>
#include <set>
#include "../include/DTFecha.h"
#include "../include/DTExpe.h"

class Turista;

class Experiencia {
private:
    std::string codigoReserva;
    std::string descripcion;
    int precioBase;
    DTFecha fecha;
    std::set<Turista*> turistas;

public:
    Experiencia(std::string, std::string, int, DTFecha);
    virtual ~Experiencia();

    std::string getCodigoReserva() const;
    std::string getDescripcion() const;
    int getPrecioBase() const;
    DTFecha getFecha() const;
    std::set<Turista*> getTuristas() const;
    DTExpe getDT() const;

    void setCodigoReserva(std::string);
    void setDescripcion(std::string);
    void setPrecioBase(int);
    void setFecha(DTFecha);

    void agregarTurista(Turista*);
    void removerTurista(Turista*);

    virtual float calcularCosto() const = 0;
};

#endif