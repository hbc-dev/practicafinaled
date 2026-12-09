#pragma once // evitar inclusiones múltiples
#include <iostream>
#include <string>

using namespace std;
/**
// @class Asignatura
// @brief Representa una asignatura del sistema
 */
class Asignatura {
    private: 
    
    string nombre;

    public:
    /** 
    * @brief Constructor.
    * @param nom el nombre de la asignatura.
    */
    Asignatura(string nom);
    /** 
    * @brief Devuelve el nombre de la asignatura.
    */
    string getNombre() const;

    bool operator<(const Asignatura& otra) const;
};
