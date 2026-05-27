#include "../include/Turista.h"
#include "../include/Experiencia.h"

Turista::Turista() {
}

Turista::Turista(std::string ci, std::string nombre, std::string email) {
    this->ci = ci;
    this->nombre = nombre;
    this->email = email;
}

Turista::~Turista() {
    std::set<Experiencia*> experienciasTur = this->experiencias;

    for (std::set<Experiencia*>::iterator it = experienciasTur.begin(); it != experienciasTur.end(); ++it) {
        Experiencia* exp = *it;
        exp->removerTurista(this);
    }
}

std::string Turista::getCi() const {
    return this->ci;
}

std::string Turista::getNombre() const {
    return this->nombre;
}

std::string Turista::getEmail() const {
    return this->email;
}

std::set<Experiencia*> Turista::getExperiencias() const {
    return this->experiencias;
}

void Turista::setCi(std::string ci) {
    this->ci = ci;
}

void Turista::setNombre(std::string nombre) {
    this->nombre = nombre;
}

void Turista::setEmail(std::string email) {
    this->email = email;
}

void Turista::agregarExperiencia(Experiencia* experiencia) {
    this->experiencias.insert(experiencia);
}

void Turista::removerExperiencia(Experiencia* experiencia) {
    this->experiencias.erase(experiencia);
}

std::string Turista::toString() const {
    return this->ci + "->" + this->nombre + "/" + this->email;
}

std::set<std::string> Turista::listarExperiencias(DTFecha desde, float min, float max) const {
    std::set<std::string> resultado;
    for (std::set<Experiencia*>::iterator it = experiencias.begin(); it != experiencias.end(); ++it) {
        Experiencia* exp = *it;
        float costo = exp->calcularCosto();
        if (exp->getFecha() > desde && costo >= min && costo <= max) {
            resultado.insert(exp->getCodigoReserva());
        }
    }
    return resultado;
}