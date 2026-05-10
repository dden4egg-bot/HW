#ifndef BICYCLE_H
#define BICYCLE_H

#include "Vehicle.h"

class Bicycle : public Vehicle {
private:
    string bikeType;
    int gears;

public:
    Bicycle(int id, const string& brand, double price, int maxSpeed, int year, const string& color,
        const string& bikeType, int gears);

    string getType() const override;
    void print(ostream& os) const override;
    void editSpecific(istream& is) override;
};

#endif
