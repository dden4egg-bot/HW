#include "Vehicle.h"

Vehicle::Vehicle(int id, const string& brand, double price, int maxSpeed, int year, const string& color)
    : id(id), brand(brand), price(price), maxSpeed(maxSpeed), year(year), color(color) {
}

Vehicle::~Vehicle() {}

int Vehicle::getId() const { return id; }
string Vehicle::getBrand() const { return brand; }
double Vehicle::getPrice() const { return price; }
int Vehicle::getMaxSpeed() const { return maxSpeed; }
int Vehicle::getYear() const { return year; }
string Vehicle::getColor() const { return color; }

void Vehicle::setPrice(double price) { this->price = price; }
void Vehicle::setColor(const string& color) { this->color = color; }

ostream& operator<<(ostream& os, const Vehicle& v) {
    v.print(os);
    return os;
}