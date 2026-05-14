//
// Created by sorju on 13/05/2026.
//

#include "Tester.h"
Tester::Tester(std::string nombre, int id, double salarioBase)
                                        : Empleado (nombre, id, salarioBase){
}

double Tester::calcularSalario() {
    return salarioBase + (salarioBase*0.05); // El senior recibe un 20% sobre su salario base.
}