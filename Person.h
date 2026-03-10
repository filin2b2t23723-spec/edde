#pragma once
#include <iostream>

class Person {
    char name[50];
    int age;

public:
    Person() {
        strcpy_s(name, "Unknown");
        age = 0;
    }

    Person(const char* n, int a) {
        strcpy_s(name, n);
        age = a;
    }

    void Print() const {
        std::cout << name << " (" << age << " years)";
    }
};