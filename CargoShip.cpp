#include <iostream>
#include "CargoShip.h"
CargoShip::CargoShip(const std::string& name, const std::string& yearBuilt, int cargoCapacity)
    : Ship(name, yearBuilt), cargoCapacity(cargoCapacity) {}
CargoShip::~CargoShip() { std::cout << "CargoShip destructor is called" << std::endl; }
int CargoShip::getCargoCapacity() const { return cargoCapacity; }
void CargoShip::setCargoCapacity(int value) { cargoCapacity = value; }
void CargoShip::print() const {
    std::cout << "Cargo Ship Name: " << getName() << std::endl;
    std::cout << "Cargo Capacity: " << cargoCapacity << " tons" << std::endl;
}
