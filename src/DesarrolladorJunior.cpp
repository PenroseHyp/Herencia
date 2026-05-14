//
// Created by sorju on 13/05/2026.
//

#include "DesarrolladorJunior.h"

DesarrolladorJunior::DesarrolladorJunior(std::string nombre, int id, double salarioBase)
                                        : Empleado (nombre, id, salarioBase){
}

double DesarrolladorJunior::calcularSalario() {
return salarioBase; // El junior no tiene modificaciones a su salario base.
}
