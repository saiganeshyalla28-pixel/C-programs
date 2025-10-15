#include <iostream>
using namespace std;
class Animal {
public:
    virtual void speak() {
        cout << "Animal speaks!" << endl;
    }
};
class Dog : public Animal {
public:
    void speak() override { 
        cout << "Dog barks!" << endl;
    }
};

class Cat : public Animal {
public:
    void speak() override { 
        cout << "Cat meows!" << endl;
    }
};

int main() {
    Animal* animalPtr;

    Dog d;
    Cat c;

    animalPtr = &d;
    animalPtr->speak(); 

    animalPtr = &c;
    animalPtr->speak(); 
  

    return 0;
}

