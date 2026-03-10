#pragma once
#include "Person.h"

// - інкапсуляція ноди
class Node {
    Person data;
    Node* next;

public:
    Node(const Person& p) : data(p), next(nullptr) {}

    Person GetData() const { return data; }
    void SetData(const Person& p) { data = p; }

    Node* GetNext() const { return next; }
    void SetNext(Node* n) { next = n; }
};