#ifndef DTEXPE_H
#define DTEXPE_H

#include <string>
#include <set>
#include "DTFecha.h"

class DTExpe {
private:
    std::string codigoReserva;
    std::string descripcion;
    DTFecha fecha;
    std::set<std::string> turistas;

public:
    DTExpe();
    DTExpe(std::string codigoReserva, std::string descripcion, DTFecha fecha);
    DTExpe(std::string codigoReserva, std::string descripcion, DTFecha fecha, std::set<std::string> turistas);
    ~DTExpe();

    std::string getCodigoReserva() const;
    std::string getDescripcion() const;
    DTFecha getFecha() const;
    std::set<std::string> getTuristas() const;

    void setCodigoReserva(std::string codigoReserva);
    void setDescripcion(std::string descripcion);
    void setFecha(DTFecha fecha);
    void setTuristas(std::set<std::string> turistas);

    friend std::ostream& operator<<(std::ostream& os, const DTExpe& e);
};

#endif