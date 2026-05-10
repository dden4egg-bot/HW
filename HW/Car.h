#ifndef CAR_H
#define CAR_H

#include "Vehicle.h"

class Car : public Vehicle {
private:
    int doors;
    string fuelType;

public:
    Car(int id, const string& brand, double price, int maxSpeed, int year, const string& color,
        int doors, const string& fuelType);

    string getType() const override;
    void print(ostream& os) const override;
    void editSpecific(istream& is) override;
};

#endif
