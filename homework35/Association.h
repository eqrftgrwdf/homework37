#pragma once
#include <iostream>
#include <string>
using namespace std;

class Student {
    string name;
public:
    Student(string name) : name(name) {}

    string getName() const { return name; }
};

class Teacher {
    string name;
public:
    Teacher(string name) : name(name) {}

    void teach(Student& student) const {
        cout << name << " teaches a student " << student.getName() << endl;
    }
};