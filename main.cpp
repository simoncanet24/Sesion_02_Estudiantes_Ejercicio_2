#include <iostream>
#include "Vehiculo.h"
#include "Automovil.h"
#include "Moto.h"

int main() {
    Vehiculo* miVehiculo = new Moto();

    cout << "De Moto a Automovil..." << endl;

    Automovil* miAuto = dynamic_cast<Automovil*>(miVehiculo);

    if (miAuto == nullptr) {
        cout << "nullptr (ERROR)." << endl;
    } else {
        miAuto->tocarClaxon();
    }

    delete miVehiculo;

    return 0;
}