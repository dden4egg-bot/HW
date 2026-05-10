#include "Garage.h"
#include "Car.h"
#include "Bicycle.h"
#include "Lorry.h"
#include <iostream>

using namespace std;

Vehicle* createFromConsole() {
    string type;
    cout << "Type (Car/Bicycle/Lorry): "; cin >> type;
    int id;
    string brand, color;
    double price;
    int maxSpeed, year;
    cout << "ID: "; cin >> id;
    cout << "Brand: "; cin >> brand;
    cout << "Price: "; cin >> price;
    cout << "MaxSpeed: "; cin >> maxSpeed;
    cout << "Year: "; cin >> year;
    cout << "Color: "; cin >> color;

    if (type == "Car") {
        int doors; string fuel;
        cout << "Doors: "; cin >> doors;
        cout << "Fuel type: "; cin >> fuel;
        return new Car(id, brand, price, maxSpeed, year, color, doors, fuel);
    }
    else if (type == "Bicycle") {
        string bt; int g;
        cout << "Bike type: "; cin >> bt;
        cout << "Gears: "; cin >> g;
        return new Bicycle(id, brand, price, maxSpeed, year, color, bt, g);
    }
    else if (type == "Lorry") {
        double cap; int ax;
        cout << "Capacity (t): "; cin >> cap;
        cout << "Axles: "; cin >> ax;
        return new Lorry(id, brand, price, maxSpeed, year, color, cap, ax);
    }
    return nullptr;
}

int main() {
    Garage garage;
    int choice;
    do {
        cout << "\n--- Garage Menu ---\n";
        cout << "1. Load from file\n";
        cout << "2. Add vehicle\n";
        cout << "3. Remove by ID\n";
        cout << "4. Search by type\n";
        cout << "5. Search by ID\n";
        cout << "6. Search by type and speed range\n";
        cout << "7. Edit vehicle\n";
        cout << "8. Sort by speed\n";
        cout << "9. Print all\n";
        cout << "0. Exit\n";
        cout << "Choice: "; cin >> choice;

        switch (choice) {
        case 1: {
            string fname;
            cout << "Filename: "; cin >> fname;
            if (garage.loadFromFile(fname)) cout << "Loaded.\n";
            else cout << "Failed.\n";
            break;
        }
        case 2: {
            Vehicle* v = createFromConsole();
            if (v) garage.addVehicle(v);
            break;
        }
        case 3: {
            int id; cout << "ID: "; cin >> id;
            if (garage.removeById(id)) cout << "Removed.\n";
            else cout << "Not found.\n";
            break;
        }
        case 4: {
            string type; cout << "Type: "; cin >> type;
            auto res = garage.findByType(type);
            for (auto v : res) cout << *v << endl;
            break;
        }
        case 5: {
            int id; cout << "ID: "; cin >> id;
            Vehicle* v = garage.findById(id);
            if (v) cout << *v << endl;
            else cout << "Not found.\n";
            break;
        }
        case 6: {
            string type; int minS, maxS;
            cout << "Type: "; cin >> type;
            cout << "Min speed: "; cin >> minS;
            cout << "Max speed: "; cin >> maxS;
            auto res = garage.findByTypeAndSpeed(type, minS, maxS);
            for (auto v : res) cout << *v << endl;
            break;
        }
        case 7: {
            int id; cout << "ID: "; cin >> id;
            if (garage.editVehicle(id)) cout << "Edited.\n";
            else cout << "Not found.\n";
            break;
        }
        case 8:
            garage.sortBySpeed();
            cout << "Sorted by speed.\n";
            break;
        case 9:
            garage.printAll();
            break;
        case 0:
            cout << "Bye.\n";
            break;
        default:
            cout << "Wrong choice.\n";
        }
    } while (choice != 0);
    return 0;
}