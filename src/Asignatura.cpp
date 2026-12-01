#include <iostream>
#include <string>
#include "Asignatura.h"

using namespace std;

Asignatura::Asignatura(string nom) {
    nombre = nom;
}

string Asignatura::getNombre() const {
    return nombre;
}

bool Asignatura::operator<(const Asignatura& otra) const {
    return nombre < otra.nombre; // los set necesitan un modo de ordenación de los elementos, en este caso se ordenan por nombre de asignatura
}