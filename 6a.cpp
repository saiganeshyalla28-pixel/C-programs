#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v) {
        value = v;
    }
    Number operator-() {
        return Number(-value);
    }

    Number operator+(Number n) {
        return Number(value + n.value);
    }

    void display() {
        cout << "Value: " << value << endl;
    }
};

int main() {
    Number a(10), b(5), c(0), d(0);

    c = a + b;
    
    d = -a;

    cout << "a + b = ";
    c.display();

    cout << "-a = ";
    d.display();

    return 0;
}

