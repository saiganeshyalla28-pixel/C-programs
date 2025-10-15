#include <iostream>
#include <string>
using namespace std;

template <typename T>
class Box {
private:
    T value;

public:
    Box(T val) : value(val) {}

    void setValue(T val) {
        value = val;
    }

    T getValue() const {
        return value;
    }

    void display() const {
        cout << "Box contains: " << value << endl;
    }
};

int main() {

    Box<int> intBox(10);
    intBox.display();

    Box<double> doubleBox(3.14);
    doubleBox.display();

    Box<string> stringBox("Hello, Templates!");
    stringBox.display();

    stringBox.setValue("Updated string");
    cout << "After update: ";
    stringBox.display();
   

    return 0;
}

