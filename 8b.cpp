#include <iostream>
#include <string>
using namespace std;

class Person {
public:
    string name;

    void setName(string n) {
        name = n;
    }

    void showName() {
        cout << "Name: " << name << endl;
    }
};

class Student : virtual public Person {
public:
    void showRole() {
        cout << "Role: Student" << endl;
    }
};

class Employee : virtual public Person {
public:
    void showDepartment() {
        cout << "Department: Academic" << endl;
    }
};
class Scholar : public Student, public Employee {
public:
    void showScholarDetails() {
        showName();        
        showRole();
        showDepartment();
    }
};
int main() {
    Scholar sch;
    sch.setName("Alice");
    sch.showScholarDetails();
   

    return 0;
}

