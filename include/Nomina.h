//
// Created by sorju on 13/05/2026.
//

#ifndef HERENCIA_NOMINA_H
#define HERENCIA_NOMINA_H
#include "Empleado.h"
#include <vector>

class Nomina {
private:
    std::vector<Empleado*> empleados;


public:
    Nomina();
    double calcularTotal();
    void mostrarEmpleados();
    void añadirEmpleado(Empleado* nuevoEmpleado);
    void inicializarNomina();
    ~Nomina();
    // Tanto el constructor como el destructor sin parámetro, pues el vector empieza vacío por defecto.
};


#endif //HERENCIA_NOMINA_H