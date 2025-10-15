#include <iostream>
using namespace std;

class Calculator {
public:
    int add(int a, int b) {
        cout << "Adding two integers: ";
        return a + b;
    }

    int add(int a, int b, int c) {
        cout << "Adding three integers: ";
        return a + b + c;
    }

    double add(double a, double b) {
        cout << "Adding two doubles: ";
        return a + b;
    }
};

int main() {
    Calculator calc;

    cout << calc.add(10, 20) << endl;   
    cout << calc.add(5, 15, 25) << endl;   
    cout << calc.add(3.5, 2.5) << endl;  
   

    return 0;
}

