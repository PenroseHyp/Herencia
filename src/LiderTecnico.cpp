//
// Created by sorju on 13/05/2026.
//

#include "LiderTecnico.h"

LiderTecnico::LiderTecnico(std::string nombre, int id, double salarioBase)
                                        : Empleado (nombre, id, salarioBase){
}

double LiderTecnico::calcularSalario() {
    return salarioBase + (salarioBase/4); // El líder recibe un 25% sobre su salario base.
}