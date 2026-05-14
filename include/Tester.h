//
// Created by sorju on 13/05/2026.
//

#ifndef HERENCIA_TESTER_H
#define HERENCIA_TESTER_H
#include "Empleado.h"

class Tester : public Empleado{
public:
    Tester(std::string nombre, int id, double salarioBase);
    double calcularSalario() override;
};


#endif //HERENCIA_TESTER_H