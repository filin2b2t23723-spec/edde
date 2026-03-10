#include "List.h"

int main() {
    List people;

    people.Add(Person("Ivan", 20));
    people.Add(Person("Olga", 25));

    // вставка по индексу
    people.InsertAt(1, Person("Dmitry", 30));
    people.PrintAll();

    // удаление по индексу
    people.RemoveAt(2);
    people.PrintAll();

    return 0;
}