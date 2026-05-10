#include "Lorry.h"

Lorry::Lorry(int id, const string& brand, double price, int maxSpeed, int year, const string& color,
    double capacity, int axles)
    : Vehicle(id, brand, price, maxSpeed, year, color), capacity(capacity), axles(axles) {
}

string Lorry::getType() const { return "Lorry"; }

void Lorry::print(ostream& os) const {
    os << "ID:" << id << " Lorry: " << brand << ", price=" << price << ", maxSpeed=" << maxSpeed
        << ", year=" << year << ", color=" << color << ", capacity=" << capacity << "t, axles=" << axles;
}

void Lorry::editSpecific(istream& is) {
    cout << "New capacity (tons): "; is >> capacity;
    cout << "New axles count: "; is >> axles;
}