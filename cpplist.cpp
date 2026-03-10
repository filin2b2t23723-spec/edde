#include "List.h"

List::~List() {
    while (head) {
        Node* temp = head;
        head = head->GetNext();
        delete temp;
    }
}

void List::Add(const Person& p) {
    Node* newNode = new Node(p);
    if (!head) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->GetNext()) {
            temp = temp->GetNext();
        }
        temp->SetNext(newNode);
    }
    size++;
}

// - в самому списту вставка по індексу
void List::InsertAt(int index, const Person& p) {
    if (index < 0 || index > size) return;

    Node* newNode = new Node(p);
    if (index == 0) {
        newNode->SetNext(head);
        head = newNode;
    } else {
        Node* prev = head;
        for (int i = 0; i < index - 1; i++) {
            prev = prev->GetNext();
        }
        newNode->SetNext(prev->GetNext());
        prev->SetNext(newNode);
    }
    size++;
}

// - в самому списту видалення по індексу
void List::RemoveAt(int index) {
    if (index < 0 || index >= size || !head) return;

    Node* toDelete = nullptr;
    if (index == 0) {
        toDelete = head;
        head = head->GetNext();
    } else {
        Node* prev = head;
        for (int i = 0; i < index - 1; i++) {
            prev = prev->GetNext();
        }
        toDelete = prev->GetNext();
        prev->SetNext(toDelete->GetNext());
    }
    delete toDelete;
    size--;
}

void List::PrintAll() const {
    Node* temp = head;
    while (temp) {
        temp->GetData().Print();
        std::cout << " -> ";
        temp = temp->GetNext();
    }
    std::cout << "null" << std::endl;
}