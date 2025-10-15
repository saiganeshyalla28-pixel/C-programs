#include <iostream>
using namespace std;

class Person {
private:
    string name;

public:
    Person(string personName) {
        name = personName;
        cout << "Constructor called for " << name << endl;
    }

    Person(const Person &p) {
        name = p.name;
        cout << "Copy constructor called for " << name << endl;
    }

    void display() {
        cout << "Name: " << name << endl;
    }
};

int main() {
    Person person1("Viswadh");
    Person person2 = person1;      

    cout << "\nPerson 1 info: ";
    person1.display();

    cout << "Person 2 info: ";
    person2.display();
 

    return 0;
}

