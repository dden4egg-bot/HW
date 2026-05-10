#include "Car.h"

Car::Car(int id, const string& brand, double price, int maxSpeed, int year, const string& color,
    int doors, const string& fuelType)
    : Vehicle(id, brand, price, maxSpeed, year, color), doors(doors), fuelType(fuelType) {
}

string Car::getType() const { return "Car"; }

void Car::print(ostream& os) const {
    os << "ID:" << id << " Car: " << brand << ", price=" << price << ", maxSpeed=" << maxSpeed
        << ", year=" << year << ", color=" << color << ", doors=" << doors << ", fuel=" << fuelType;
}

void Car::editSpecific(istream& is) {
    cout << "New doors count: "; is >> doors;
    cout << "New fuel type: "; is >> fuelType;
}