#include <iostream>
using namespace std;

class Box {
private:
    double length;

public:
    Box(double l) : length(l) {}

    friend void displayLength(const Box& b);
};
void displayLength(const Box& b) {

    cout << "Length of the box: " << b.length << endl;
}

int main() {
    Box box1(10.5);

    displayLength(box1);
  

    return 0;
}

