//
// Created by sorju on 13/05/2026.
//

#ifndef HERENCIA_EMPLEADO_H
#define HERENCIA_EMPLEADO_H
#include <string>
#include <iostream>

class Empleado {
protected:
    std::string nombre;
    double salarioBase = 0;
    int id = 0;

public:
    Empleado(std::string nombre, int id, double salarioBase);
    double virtual calcularSalario();
    void mostrarInfo();
    virtual ~Empleado();
    // Decido hacer el destructor "virtual" para que se limpien ambas memorias.

};


#endif //HERENCIA_EMPLEADO_H