//
// Created by sorju on 13/05/2026.
//

#ifndef HERENCIA_DESARROLLADORJUNIOR_H
#define HERENCIA_DESARROLLADORJUNIOR_H
#include "Empleado.h"


class DesarrolladorJunior : public Empleado {
public:
    DesarrolladorJunior(std::string nombre, int id, double salarioBase);
    double calcularSalario() override;
    // Crucial el override para sobreescribir la función original de empleado.
};


#endif //HERENCIA_DESARROLLADORJUNIOR_H