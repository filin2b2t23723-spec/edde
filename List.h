#pragma once
#include "Node.h"

class List {
    Node* head;
    int size;

public:
    List() : head(nullptr), size(0) {}
    ~List();

    void Add(const Person& p);
    
    // - в самому списту вставка і видалення по індексу
    void InsertAt(int index, const Person& p);
    void RemoveAt(int index);
    
    void PrintAll() const;
};