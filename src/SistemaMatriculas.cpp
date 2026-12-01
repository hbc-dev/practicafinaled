#include "SistemaMatriculas.h"
#include "Estudiante.h"
#include "Asignatura.h"
#include <string>
#include <map>
#include <set>
#include <iostream>

using namespace std;

SistemaMatriculas::SistemaMatriculas() {
    estudiantes = map<int, Estudiante>();
    asignaturas = set<Asignatura>();
    matriculas = map<string, set<int>>();
}

SistemaMatriculas::SistemaMatriculas(map<int, Estudiante> student,set<Asignatura> subject, map<string, set<int>> matri){
    estudiantes = student;
    asignaturas = subject;
    matriculas = matri;
}

void SistemaMatriculas::altaEstudiante(const string& name){
    Estudiante estudiante = Estudiante(name);

    estudiantes.insert({estudiante.getId(), estudiante});
}

void SistemaMatriculas::bajaEstudiante(int id){
    estudiantes.erase(id);
    
    for (auto& [_, ids] : matriculas) {
        ids.erase(id);
    }
}

void SistemaMatriculas::crearAsignatura(const string& name){
    Asignatura asignatura = Asignatura(name);

    asignaturas.insert(asignatura);
}

void SistemaMatriculas::eliminarAsignatura(const string& name){
    Asignatura asignatura = Asignatura(name);

    asignaturas.erase(asignatura.getNombre());
    matriculas.erase(name);
}

void SistemaMatriculas::matricular(int id, const string& asignatura){
    matriculas[asignatura].insert(id);
}

void SistemaMatriculas::desmatricular(int id, const string& asignatura){
    matriculas[asignatura].erase(id);
}

void SistemaMatriculas::listarEstudiantes() const {
    cout << "Estudiantes:" << endl;

    for (const auto& estudiante : estudiantes) {
        cout << estudiante.second.getNombre() << " (ID: " << estudiante.first << ")" << endl;
    }
}

void SistemaMatriculas::listarAsignaturas() const {
    cout << "Asignaturas:" << endl;

    for (const auto& asignatura : asignaturas) {
        cout << asignatura.getNombre() << endl;
    }
}

void SistemaMatriculas::estudiantesPorAsignatura(const string& asignatura) const {
    cout << "Estudiantes matriculados en " << asignatura << ":" << endl;

    auto it = matriculas.find(asignatura);
    if (it != matriculas.end()) {
        for (int id : it->second) {
            auto estudianteIt = estudiantes.find(id);
            if (estudianteIt != estudiantes.end()) {
                cout << estudianteIt->second.getNombre() << endl;
            }
        }
    } else {
        cout << "No hay estudiantes matriculados en esta asignatura." << endl;
    }
}
