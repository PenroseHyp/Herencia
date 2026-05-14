#include <iostream>
#include "Nomina.h"
#include "DesarrolladorJunior.h"
#include "DesarrolladorSenior.h"
#include "Tester.h"
#include "LiderTecnico.h"

int main()
{
    Nomina nomina;
    nomina.inicializarNomina();

    int opcion = 0;
    std::cout << "Nomina Empresarial." << std::endl;

    while(opcion != -1)
    {
        std::cout << "Que quieres hacer?" << std::endl;
        std::cout << "1. Ver empleados" << std::endl;
        std::cout << "2. Ver total de salarios" << std::endl;
        std::cout << "3. Añadir un empleado" << std::endl;
        std::cout << "-1. Salir" << std::endl;
        std::cout << "Opcion: ";
        std::cin >> opcion;

        switch(opcion)
        {
            case 1:
                std::cout << "Lista de nomina actual:" << std::endl;
                nomina.mostrarEmpleados();
                break;

            case 2:
                std::cout << "Total a pagar: "<< nomina.calcularTotal()<< std::endl;
                break;

            case 3:
            {
                int tipo;
                std::string nombre;
                int id;
                double salario;

                std::cout << "Nuevo Empleado" << std::endl;
                std::cout << "Puesto (1: Tester, 2: Junior, 3: Líder, 4: Senior): ";
                std::cin >> tipo;

                std::cout << "Nombre: ";
                std::cin >> nombre;

                std::cout << "ID: ";
                std::cin >> id;

                std::cout << "Sueldo base: ";
                std::cin >> salario;

                switch (tipo) {
                    case 1:
            nomina.añadirEmpleado(new Tester(nombre, id, salario));
                        break;

                    case 2:
            nomina.añadirEmpleado(new DesarrolladorJunior(nombre, id, salario));
                        break;

                    case 3:
            nomina.añadirEmpleado(new LiderTecnico(nombre, id, salario));
                        break;

                    case 4:
            nomina.añadirEmpleado(new DesarrolladorSenior(nombre, id, salario));
                        break;
                }
                std::cout << "Se ha añadido al empleado de manera correcta.";
                break;
            }

            case -1:
                std::cout << "Nomina cerrada con éxito" << std::endl;
                break;

            default:
                std::cout << "Opción inválida, intenta otra vez." << std::endl;
        }
    }

    return 0;
 }