#include <iostream>
using namespace std;

// 1. Single Inheritance
class Animal {
public:
    void sound() {
        cout << "Animal makes a sound" << endl;
    }
};

class Dog : public Animal {
public:
    void bark() {
        cout << "Dog barks" << endl;
    }
};

// 2. Multiple Inheritance
class Father {
public:
    void skillsFather() {
        cout << "Father's skills" << endl;
    }
};

class Mother {
public:
    void skillsMother() {
        cout << "Mother's skills" << endl;
    }
};

class Child : public Father, public Mother {
public:
    void skillsChild() {
        cout << "Child's skills" << endl;
    }
};

// 3. Multilevel Inheritance
class Vehicle {
public:
    void display() {
        cout << "This is a vehicle" << endl;
    }
};

class Car : public Vehicle {
public:
    void show() {
        cout << "This is a car" << endl;
    }
};

class SportsCar : public Car {
public:
    void speed() {
        cout << "Sports car is fast" << endl;
    }
};

// 4. Hierarchical Inheritance
class Person {
public:
    void info() {
        cout << "Person info" << endl;
    }
};

class Student : public Person {
public:
    void study() {
        cout << "Student studies" << endl;
    }
};

class Teacher : public Person {
public:
    void teach() {
        cout << "Teacher teaches" << endl;
    }
};

// 5. Hybrid Inheritance
class Employee : public Person {
public:
    void work() {
        cout << "Employee works" << endl;
    }
};

class WorkingStudent : public Student, public Employee {
public:
    void balance() {
        cout << "Working student balances work and study" << endl;
    }
};

int main() {
    cout << "1. Single Inheritance:\n";
    Dog d;
    d.sound();
    d.bark();

    cout << "\n2. Multiple Inheritance:\n";
    Child c;
    c.skillsFather();
    c.skillsMother();
    c.skillsChild();

    cout << "\n3. Multilevel Inheritance:\n";
    SportsCar sc;
    sc.display();
    sc.show();
    sc.speed();

    cout << "\n4. Hierarchical Inheritance:\n";
    Student s;
    Teacher t;
    s.info();
    s.study();
    t.info();
    t.teach();

    cout << "\n5. Hybrid Inheritance:\n";
    WorkingStudent ws;
    ws.Student::info();
    ws.study();
    ws.Employee::info();
    ws.work();
    ws.balance();

    return 0;
}

