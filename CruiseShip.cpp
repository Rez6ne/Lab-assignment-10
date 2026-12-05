#include <iostream>
#include "CruiseShip.h"
CruiseShip::CruiseShip(const std::string& name, const std::string& yearBuilt, int maxPassengers)
    : Ship(name, yearBuilt), maxPassengers(maxPassengers) {}
CruiseShip::~CruiseShip() { std::cout << "CruiseShip destructor is called" << std::endl; }
int CruiseShip::getMaxPassengers() const { return maxPassengers; }
void CruiseShip::setMaxPassengers(int value) { maxPassengers = value; }
void CruiseShip::print() const {
    std::cout << "Cruise Ship Name: " << getName() << std::endl;
    std::cout << "Maximum Passengers: " << maxPassengers << std::endl;
}
