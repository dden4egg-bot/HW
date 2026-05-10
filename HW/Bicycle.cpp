#include "Bicycle.h"

Bicycle::Bicycle(int id, const string& brand, double price, int maxSpeed, int year, const string& color,
    const string& bikeType, int gears)
    : Vehicle(id, brand, price, maxSpeed, year, color), bikeType(bikeType), gears(gears) {
}

string Bicycle::getType() const { return "Bicycle"; }

void Bicycle::print(ostream& os) const {
    os << "ID:" << id << " Bicycle: " << brand << ", price=" << price << ", maxSpeed=" << maxSpeed
        << ", year=" << year << ", color=" << color << ", type=" << bikeType << ", gears=" << gears;
}

void Bicycle::editSpecific(istream& is) {
    cout << "New bicycle type: "; is >> bikeType;
    cout << "New gears count: "; is >> gears;
}