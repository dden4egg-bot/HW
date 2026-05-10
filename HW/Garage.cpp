#include "Garage.h"
#include "Car.h"
#include "Bicycle.h"
#include "Lorry.h"
#include <fstream>
#include <sstream>
#include <algorithm>

Garage::~Garage() {
    for (auto v : vehicles) delete v;
}

void Garage::addVehicle(Vehicle* v) {
    vehicles.push_back(v);
}

bool Garage::removeById(int id) {
    auto it = find_if(vehicles.begin(), vehicles.end(),
        [id](Vehicle* v) { return v->getId() == id; });
    if (it != vehicles.end()) {
        delete* it;
        vehicles.erase(it);
        return true;
    }
    return false;
}

vector<Vehicle*> Garage::findByType(const string& type) const {
    vector<Vehicle*> result;
    for (auto v : vehicles)
        if (v->getType() == type) result.push_back(v);
    return result;
}

Vehicle* Garage::findById(int id) const {
    auto it = find_if(vehicles.begin(), vehicles.end(),
        [id](Vehicle* v) { return v->getId() == id; });
    return (it != vehicles.end()) ? *it : nullptr;
}

vector<Vehicle*> Garage::findByTypeAndSpeed(const string& type, int minSpeed, int maxSpeed) const {
    vector<Vehicle*> result;
    for (auto v : vehicles)
        if (v->getType() == type && v->getMaxSpeed() >= minSpeed && v->getMaxSpeed() <= maxSpeed)
            result.push_back(v);
    return result;
}

bool Garage::editVehicle(int id) {
    Vehicle* v = findById(id);
    if (!v) return false;
    double newPrice;
    string newColor;
    cout << "New price: "; cin >> newPrice;
    cout << "New color: "; cin >> newColor;
    v->setPrice(newPrice);
    v->setColor(newColor);
    v->editSpecific(cin);
    return true;
}

void Garage::sortBySpeed() {
    sort(vehicles.begin(), vehicles.end(),
        [](Vehicle* a, Vehicle* b) { return a->getMaxSpeed() < b->getMaxSpeed(); });
}

void Garage::printAll() const {
    if (vehicles.empty()) {
        cout << "Garage is empty.\n";
        return;
    }
    for (auto v : vehicles) cout << *v << endl;
}

bool Garage::loadFromFile(const string& filename) {
    ifstream file(filename);
    if (!file) return false;
    string line;
    while (getline(file, line)) {
        if (line.empty()) continue;
        istringstream iss(line);
        string type;
        iss >> type;
        int id;
        string brand;
        double price;
        int maxSpeed, year;
        string color;
        iss >> id >> brand >> price >> maxSpeed >> year >> color;

        if (type == "Car") {
            int doors; string fuel;
            iss >> doors >> fuel;
            addVehicle(new Car(id, brand, price, maxSpeed, year, color, doors, fuel));
        }
        else if (type == "Bicycle") {
            string bikeType; int gears;
            iss >> bikeType >> gears;
            addVehicle(new Bicycle(id, brand, price, maxSpeed, year, color, bikeType, gears));
        }
        else if (type == "Lorry") {
            double cap; int axles;
            iss >> cap >> axles;
            addVehicle(new Lorry(id, brand, price, maxSpeed, year, color, cap, axles));
        }
    }
    return true;
}