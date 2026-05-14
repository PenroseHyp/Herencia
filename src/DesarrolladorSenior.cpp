//
// Created by sorju on 13/05/2026.
//

#include "DesarrolladorSenior.h"

DesarrolladorSenior::DesarrolladorSenior(std::string nombre, int id, double salarioBase)
                                        : Empleado (nombre, id, salarioBase){
}

double DesarrolladorSenior::calcularSalario() {
    return salarioBase + (salarioBase/5); // El senior recibe un 20% sobre su salario base.
}