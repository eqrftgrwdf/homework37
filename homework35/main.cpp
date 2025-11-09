#include <iostream>
#include <string>
#include "Association.h"
#include "Aggregation.h"
#include "Dependency.h"
#include "Composition.h"
using namespace std;

int main() {
    cout << "Association:\n\n";
    Teacher teacher("Oleg");
    Student student("Seraphim");
    teacher.teach(student);
    cout << "\n> ";
    cin.ignore();

    system("cls");
    cout << "Aggregation:\n\n";
    Driver driver("Vanyok");
    Car car("BMW");
    car.drive(&driver);
    cout << "\n> ";
    cin.ignore();

    system("cls");
    cout << "Dependency:\n\n";
    Printer printer;
    Program program;
    program.run(printer);
    cout << "\n> ";
    cin.ignore();

    system("cls");
    cout << "Composition:\n\n";
    House house("Bedroom", "Kitchen");
    house.showRooms();
    cout << "\n> ";
    cin.ignore();
}