//
// Created by sorju on 13/05/2026.
//

#ifndef HERENCIA_LIDERTECNICO_H
#define HERENCIA_LIDERTECNICO_H
#include "Empleado.h"

class LiderTecnico : public Empleado{
public:
    LiderTecnico(std::string nombre, int id, double salarioBase);
    double calcularSalario() override;
};


#endif //HERENCIA_LIDERTECNICO_H