#ifndef LORRY_H
#define LORRY_H

#include "Vehicle.h"

class Lorry : public Vehicle {
private:
    double capacity; // tons
    int axles;

public:
    Lorry(int id, const string& brand, double price, int maxSpeed, int year, const string& color,
        double capacity, int axles);

    string getType() const override;
    void print(ostream& os) const override;
    void editSpecific(istream& is) override;
};

#endif
