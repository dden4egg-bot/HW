#ifndef GARAGE_H
#define GARAGE_H

#include <vector>
#include "Vehicle.h"

using namespace std;

class Garage {
private:
    vector<Vehicle*> vehicles;

public:
    ~Garage();

    void addVehicle(Vehicle* v);
    bool removeById(int id);
    vector<Vehicle*> findByType(const string& type) const;
    Vehicle* findById(int id) const;
    vector<Vehicle*> findByTypeAndSpeed(const string& type, int minSpeed, int maxSpeed) const;
    bool editVehicle(int id);
    void sortBySpeed();
    void printAll() const;
    bool loadFromFile(const string& filename);
};

#endif
