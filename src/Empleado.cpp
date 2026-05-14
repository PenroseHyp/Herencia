//
// Created by sorju on 13/05/2026.
//

#include "Empleado.h"

Empleado::Empleado(std::string nombre, int id, double salarioBase) :
nombre(nombre), id(id), salarioBase(salarioBase){
}

Empleado::~Empleado() {

}

double Empleado::calcularSalario() {
    return salarioBase;
}

void Empleado::mostrarInfo() {
    std::cout << "El empleado " << nombre << " con identificación " << id << std::endl;
    std::cout << "Tiene un salario base de " << salarioBase << std::endl;
    std::cout << "Tiene un salario total de " << calcularSalario() << std::endl;
};
