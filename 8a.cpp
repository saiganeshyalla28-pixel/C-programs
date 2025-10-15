#include <iostream>
#include <string>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    void setData(string n, int a) {
        name = n;
        age = a;
    }
    void display() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    Person person1;
    Person* ptr;
    ptr = &person1;
    ptr->setData("Alice", 30);
    ptr->display();
    person1.setData("Bob", 25);
    ptr->display();

    return 0;
}

