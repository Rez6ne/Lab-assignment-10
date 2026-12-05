#ifndef SHIP_H
#define SHIP_H
#include <string>
class Ship {
private:
    std::string name, yearBuilt;
public:
    Ship(const std::string& name, const std::string& yearBuilt);
    virtual ~Ship();
    std::string getName() const;
    std::string getYearBuilt() const;
    void setName(const std::string& value);
    void setYearBuilt(const std::string& value);
    virtual void print() const;
};
#endif
