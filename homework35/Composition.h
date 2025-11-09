#pragma once
#include <iostream>
#include <string>
using namespace std;

class Room {
    string name;
public:
    Room(string n) : name(n) {}

    string getName() { return name; }
};

class House {
    Room room1;
    Room room2;
public:
    House(string room1, string room2) : room1(room1), room2(room2) {}

    void showRooms() {
        cout << "The house has rooms: " << room1.getName() << " and " << room2.getName() << endl;
    }
};