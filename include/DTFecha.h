#ifndef DTFECHA_H
#define DTFECHA_H

#include <iostream>

class DTFecha {
private:
    int dia;
    int mes;
    int anio;

public:
    DTFecha();
    DTFecha(int dia, int mes, int anio);
    ~DTFecha();

    int getDia() const;
    int getMes() const;
    int getAnio() const;

    void setDia(int dia);
    void setMes(int mes);
    void setAnio(int anio);

    bool operator>(const DTFecha& fecha) const;

    friend std::ostream& operator<<(std::ostream& os, const DTFecha& fecha);
};

#endif