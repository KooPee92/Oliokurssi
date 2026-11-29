#include "car.h"
#include <iostream>

using namespace std;

// Oletuskonstruktori
Car::Car()
{
    brand = "";
    model = "";
}

// Parametrillinen konstruktori
Car::Car(string brand, string model)
{
    this->brand = brand;
    this->model = model;
}

// Asetetaan moottorin ominaisuudet
void Car::setEngine()
{
    objEngine.setHorsepower(150);
    objEngine.setDisplacement(2.0);
}

// Asetetaan neljan renkaan ominaisuudet
void Car::setWheels()
{
    objWheel1.setSize(17);
    objWheel1.setType("kesarengas");

    objWheel2.setSize(17);
    objWheel2.setType("kesarengas");

    objWheel3.setSize(17);
    objWheel3.setType("kesarengas");

    objWheel4.setSize(17);
    objWheel4.setType("kesarengas");
}

// Palauttaa auton mallin
string Car::getModel()
{
    return model;
}

// Asettaa auton mallin
void Car::setModel(string model)
{
    this->model = model;
}

// Palauttaa auton merkin
string Car::getBrand()
{
    return brand;
}

// Asettaa auton merkin
void Car::setBrand(string brand)
{
    this->brand = brand;
}

// Tulostaa auton tiedot
void Car::printDetails()
{
    cout << "Auto: " << brand << " " << model << endl;

    cout << "Moottori: " << objEngine.getHorsepower()
         << " hp, " << objEngine.getDisplacement() << " L" << endl;

    cout << "Rengas 1: " << objWheel1.getSize()
         << " tuumaa, " << objWheel1.getType() << endl;

    cout << "Rengas 2: " << objWheel2.getSize()
         << " tuumaa, " << objWheel2.getType() << endl;

    cout << "Rengas 3: " << objWheel3.getSize()
         << " tuumaa, " << objWheel3.getType() << endl;

    cout << "Rengas 4: " << objWheel4.getSize()
         << " tuumaa, " << objWheel4.getType() << endl;
}