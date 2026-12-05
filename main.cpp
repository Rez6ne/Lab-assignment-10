#include <iostream>
#include "Ship.h"
#include "CruiseShip.h"
#include "CargoShip.h"
using namespace std;
int main() {
    const int NUM_SHIPS = 3;
    Ship* ships[NUM_SHIPS] = {
        new Ship("Atlantic Voyager", "2005"),
        new CruiseShip("Ocean Explorer", "2018", 2500),
        new CargoShip("Pacific Carrier", "2012", 50000)
    };
    cout << "===== SHIP INFORMATION =====" << endl;
    for (int i = 0; i < NUM_SHIPS; ++i) {
        cout << "\nShip #" << (i + 1) << ":" << endl;
        ships[i]->print();
    }
    cout << "\n===== DESTRUCTOR MESSAGES =====" << endl;
    for (int i = 0; i < NUM_SHIPS; ++i) {
        delete ships[i];
        ships[i] = nullptr;
    }
    return 0;
}
