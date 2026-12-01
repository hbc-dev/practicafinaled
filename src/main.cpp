#include <fstream>
#include <iostream>
#include <SistemaMatriculas.h>
#include <nlohmann/json.hpp>
#include <limits>

using namespace std;
using json = nlohmann::json;

int readInteger() {
    int number;

    while (true) {
        if (cin >> number) {// comprobamos si la entrada es un numero entero, puede convertirlo
            cin.ignore(numeric_limits<streamsize>::max(), '\n');// ignoramos el resto de la línea para evitar problemas con entradas adicionales
            return number;
        }

        cerr << "ERROR: Debes introducir un numero entero: ";

        cin.clear();// limpiamos el estado de error del flujo de entrada
        cin.ignore(numeric_limits<streamsize>::max(), '\n');// se descarta la entrada inválida hasta el final de la línea. 1 2 3 \n
    }
}

bool isAString(const string& text) {
    for (char c : text) {
        if (isalpha(static_cast<unsigned char>(c))) {// convertir a un tipo de dato concreto, como bien lo haría en TS
            return true;
        }
    }

    return false;
}

string readText() {
    string text;

    while (true) {
        getline(cin, text);

        if (isAString(text)) return text;

        cerr << "ERROR: Debes introducir un texto valido: ";
    }
}

int main(int argc, char* argv[]) {
    ifstream file("./data.json");// leemos archivo
    json data;

    file >> data;// parseamos el archivo a json

    SistemaMatriculas client = SistemaMatriculas();

    for (const auto& asignatura : data["asignaturas"]) {
        client.crearAsignatura(asignatura["nombre"]);
    }

    for (const auto& estudiante : data["estudiantes"]) {
        client.altaEstudiante(estudiante["nombre"]);
    }

    file.close();// cerramos el stream del archivo

    int option;

    do {
        cout << "\n===== SISTEMA DE MATRICULAS =====" << endl;
        cout << "1. Listar estudiantes" << endl;
        cout << "2. Listar asignaturas" << endl;
        cout << "3. Dar de alta un estudiante" << endl;
        cout << "4. Dar de baja un estudiante" << endl;
        cout << "5. Crear una asignatura" << endl;
        cout << "6. Eliminar una asignatura" << endl;
        cout << "7. Consultar estudiantes por asignatura" << endl;
        cout << "8. Matricular un estudiante en una asignatura" << endl;
        cout << "9. Desmatricular un estudiante de una asignatura" << endl;
        cout << "0. Salir" << endl;
        cout << "Seleccione una opción: ";

        option = readInteger();
        cout << "\n";

        if (option == 1) client.listarEstudiantes();
        else if (option == 2) client.listarAsignaturas();
        else if (option == 3) {
            cout << "Ingrese el nombre del estudiante: ";
            string nombre = readText();
            
            client.altaEstudiante(nombre);
        } else if (option == 4) {
            cout << "Ingrese el ID del estudiante: ";
            int id = readInteger();

            client.bajaEstudiante(id);
        } else if (option == 5) {
            cout << "Ingrese el nombre de la asignatura: ";
            string nombre = readText();
            
            client.crearAsignatura(nombre);
        } else if (option == 6) {
            cout << "Ingrese el nombre de la asignatura: ";
            string nombre = readText();
        
            client.eliminarAsignatura(nombre);
        } else if (option == 7) {
            cout << "Ingrese el nombre de la asignatura: ";
            string asignatura = readText();

            client.estudiantesPorAsignatura(asignatura);
        } else if (option == 8) {
            cout << "Ingrese el ID del estudiante: ";
            int id = readInteger();

            cout << "Ingrese el nombre de la asignatura: ";
            string asignatura = readText();

            client.matricular(id, asignatura);
        } else if (option == 9) {
            cout << "Ingrese el ID del estudiante: ";
            int id = readInteger();

            cout << "Ingrese el nombre de la asignatura: ";
            string asignatura = readText();

            client.desmatricular(id, asignatura);
        } else if (option != 0) cout << "Opción inválida. Intente nuevamente." << endl;
    } while (option != 0);

    cout << "Saliendo del sistema..." << endl;
    return 0;
};