#pragma once // evitar inclusiones múltiples
#include <iostream>
#include <string>

using namespace std;
/**
// @class Estudiante
// @brief Representa una estudiante del sistema
// @param internalId variable global que asegura un id distinto para cada estudiante
 */
class Estudiante {

private:
    static int internalId;
    int id;
    string nombre;

public:
    /// @brief Constructor con parametros
    /// @param id es el numero de identificacion que tiene cada estudiante
    /// @param nombre es el nombre del estudiante
    Estudiante(const string& nombre);

    /// @brief Devielve el numero de identificacion del estudiante 
    int getId() const;

    /// @brief Devuelve el nombre del estudiante
    string getNombre() const;

    /// @brief Imprime por pantalla los datos de la clase Estudiante
    void mostrar();
};
