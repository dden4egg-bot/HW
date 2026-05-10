#ifndef VEHICLE_H
#define VEHICLE_H

#include <iostream>
#include <string>

using namespace std;

class Vehicle {
protected:
    int id;
    string brand;
    double price;
    int maxSpeed;
    int year;
    string color;

public:
    Vehicle(int id, const string& brand, double price, int maxSpeed, int year, const string& color);
    virtual ~Vehicle();

    int getId() const;
    string getBrand() const;
    double getPrice() const;
    int getMaxSpeed() const;
    int getYear() const;
    string getColor() const;

    void setPrice(double price);
    void setColor(const string& color);

    virtual string getType() const = 0;
    virtual void print(ostream& os) const = 0;
    virtual void editSpecific(istream& is) = 0;

    friend ostream& operator<<(ostream& os, const Vehicle& v);
};

#endif
