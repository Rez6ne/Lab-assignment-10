#include <iostream>
#include "Ship.h"
Ship::Ship(const std::string& name, const std::string& yearBuilt)
    : name(name), yearBuilt(yearBuilt) {}
Ship::~Ship() { std::cout << "Ship destructor is called" << std::endl; }
std::string Ship::getName() const { return name; }
std::string Ship::getYearBuilt() const { return yearBuilt; }
void Ship::setName(const std::string& value) { name = value; }
void Ship::setYearBuilt(const std::string& value) { yearBuilt = value; }
void Ship::print() const {
    std::cout << "Ship Name: " << name << std::endl;
    std::cout << "Year Built: " << yearBuilt << std::endl;
}