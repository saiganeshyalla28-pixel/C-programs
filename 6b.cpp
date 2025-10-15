#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v = 0) {
        value = v;
    }

    void display() {
        cout << "Value: " << value << endl;
    }

    friend Number operator+(const Number& n1, const Number& n2);

    friend Number operator-(const Number& n);
};


Number operator+(const Number& n1, const Number& n2) {
    return Number(n1.value + n2.value);
}

Number operator-(const Number& n) {
    return Number(-n.value);
}

int main() {
    Number a(10), b(5), c, d;

    c = a + b;   
    d = -a;       

    cout << "a + b = ";
    c.display();

    cout << "-a = ";
    d.display();

    return 0;
}

