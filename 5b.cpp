#include <iostream>
#include <string>
using namespace std;

class Student {
private:
    string name;
    int age;

public:
	
    Student() {
        name = "Unknown";
        age = 0;
        cout << "Default constructor called" << endl;
    }

    Student(string studentName) {
        name = studentName;
        age = 0;
        cout << "Constructor with name called" << endl;
    }
    Student(string studentName, int studentAge) {
        name = studentName;
        age = studentAge;
        cout << "Constructor with name and age called" << endl;
    }
    void displayInfo() {
        cout << "Name: " << name << ", Age: " << age << endl;
    }
};

int main() {
    cout << "Creating student1 using default constructor..." << endl;
    Student student1;
    student1.displayInfo();

    cout << "\nCreating student2 using constructor with name..." << endl;
    Student student2("Alice");
    student2.displayInfo();

    cout << "\nCreating student3 using constructor with name and age..." << endl;
    Student student3("Bob", 22);
    student3.displayInfo();

    return 0;
}

