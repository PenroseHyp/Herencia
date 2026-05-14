//
// Created by sorju on 13/05/2026.
//

#include "Nomina.h"
#include "DesarrolladorJunior.h"
#include "DesarrolladorSenior.h"
#include "Tester.h"
#include "LiderTecnico.h"

Nomina::Nomina(){}

Nomina::~Nomina()
{
    for(Empleado* e : empleados)
    {
        delete e;
    }
}

void Nomina::añadirEmpleado(Empleado* nuevoEmpleado)
{
    if(nuevoEmpleado != nullptr)
    {
        empleados.push_back(nuevoEmpleado);
    }
}

double Nomina::calcularTotal()
{
    double total = 0;

    for(Empleado* e : empleados)
    {
        total += e->calcularSalario();
    }

    return total;
}

void Nomina::inicializarNomina()
{
    añadirEmpleado(new DesarrolladorJunior("Hans Niemann", 1111, 10000));
    añadirEmpleado(new DesarrolladorJunior("Ben Finegold", 2222, 12000));

    añadirEmpleado(new LiderTecnico("Magnus Carlsen", 3333, 17500));
    añadirEmpleado(new LiderTecnico("Hikaru Nakamura", 4444, 16000));

    añadirEmpleado(new Tester("Alireza Firouja", 5555, 12000));
    añadirEmpleado(new Tester("Faustino Oro", 6666, 11000));

    añadirEmpleado(new DesarrolladorSenior("Levon Aronian", 7777, 14000));
    añadirEmpleado(new DesarrolladorSenior("Vladimir Kramnik", 8888, 13000));
}

void Nomina::mostrarEmpleados()
{
    std::cout << "A continuación, todos los empleados:" << std::endl;

    for(Empleado* e : empleados)
    {
        e->mostrarInfo();
        std::cout << "-----------------------------------------" << std::endl;
    }

    std::cout << "El total para pagar la nomina es: "
              << calcularTotal()
              << '\n';
}
