#include <iostream>
#include "car.h"

using namespace std;

int main()
{
    // Luodaan Toyota Corolla
    Car auto1("Toyota", "Corolla");

    // Asetetaan moottorin tiedot
    auto1.setEngine();

    // Asetetaan neljan renkaan tiedot
    auto1.setWheels();

    // Tulostetaan auton tiedot
    auto1.printDetails();

    return 0;
}