#include <iostream>
#include "Estudiante.h"

int Estudiante::internalId = 1;

Estudiante::Estudiante(const string& nom) {
    id = internalId++;
    nombre = nom;
}

int Estudiante::getId() const {
    return id;
}

string Estudiante::getNombre() const {
    return nombre;
}

void Estudiante::mostrar() {
    cout << "Estudiante : " << nombre << endl;
    cout << "Id : " << id <<endl;
}
