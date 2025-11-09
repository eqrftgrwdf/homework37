#pragma once
#include <iostream>
#include <string>
using namespace std;

class Printer {
public:
    void print(string text) {
        cout << "Printing: " << text << endl;
    }
};

class Program {
public:
    void run(Printer& printer) {
        printer.print("Document");
    }
};