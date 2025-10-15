#include <iostream>
using namespace std;

class Employee {
public:
    virtual void work() const {
        cout << "Employee working on general tasks." << endl;
    }
};

class Manager : public Employee {
public:
    void work() const override {
        cout << "Manager is managing team and projects." << endl;
    }
};

class Developer : public Employee {
public:
    void work() const override {
        cout << "Developer is writing code." << endl;
    }
};
void performWork(const Employee* emp) {
    emp->work();
}

int main() {
    Manager mgr;
    Developer dev;
    
    Employee* empPtr;
    empPtr = &mgr;
    
    empPtr->work(); 
    empPtr = &dev;
    empPtr->work(); 
    cout << "\nUsing function with base class pointer:\n";
    performWork(&mgr);
    performWork(&dev); 
  

    return 0;
}

