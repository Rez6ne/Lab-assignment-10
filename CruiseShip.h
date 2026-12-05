#ifndef CRUISESHIP_H
#define CRUISESHIP_H
#include "Ship.h"
class CruiseShip : public Ship {
private:
    int maxPassengers;
public:
    CruiseShip(const std::string& name, const std::string& yearBuilt, int maxPassengers);
    ~CruiseShip() override;
    int getMaxPassengers() const;
    void setMaxPassengers(int value);
    void print() const override;
};
#endif
