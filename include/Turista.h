#ifndef TURISTA_H
#define TURISTA_H

#include <string>
#include <set>
#include "DTFecha.h"

class Experiencia;

class Turista {
private:
    std::string ci;
    std::string nombre;
    std::string email;
    std::set<Experiencia*> experiencias; // pseudoatributo

public:
    Turista();
    Turista(std::string ci, std::string nombre, std::string email);
    ~Turista();

    std::string getCi() const;
    std::string getNombre() const;
    std::string getEmail() const;
    std::set<Experiencia*> getExperiencias() const;

    void setCi(std::string ci);
    void setNombre(std::string nombre);
    void setEmail(std::string email);

    void agregarExperiencia(Experiencia* experiencia);
    void removerExperiencia(Experiencia* experiencia);

    std::string toString() const;
    std::set<std::string> listarExperiencias(DTFecha desde, float min, float max) const;
};

#endif