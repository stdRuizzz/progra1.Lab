#include "Empleado.h"
#include <iostream>

int main()
{
    Empleado empleado1("Ana", "Soporte");
    Empleado empleado2("Carlos", "Desarrollo");

    empleado1.mostrarInformacion();
    empleado2.mostrarInformacion();

    return 0;
}
