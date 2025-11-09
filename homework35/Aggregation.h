#pragma once
#include <iostream>
#include <string>
using namespace std;

class Driver {
    string name;
public:
    Driver(string name) : name(name) {}

    string getName() { return name; }
};

class Car {
    string model;
public:
    Car(string model) : model(model) {}

    void drive(Driver* driver) const {
        if (driver) cout << driver->getName() << " drives a car " << model << endl;
    }
};