#ifndef CARGOSHIP_H
#define CARGOSHIP_H
#include "Ship.h"
class CargoShip : public Ship {
private:
    int cargoCapacity;
public:
    CargoShip(const std::string& name, const std::string& yearBuilt, int cargoCapacity);
    ~CargoShip() override;
    int getCargoCapacity() const;
    void setCargoCapacity(int value);
    void print() const override;
};
#endif
