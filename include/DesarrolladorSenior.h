//
// Created by sorju on 13/05/2026.
//

#ifndef HERENCIA_DESARROLLADORSENIOR_H
#define HERENCIA_DESARROLLADORSENIOR_H
#include "Empleado.h"

class DesarrolladorSenior : public Empleado{
public:
    DesarrolladorSenior(std::string nombre, int id, double salarioBase);
    double calcularSalario() override;
};


#endif //HERENCIA_DESARROLLADORSENIOR_H