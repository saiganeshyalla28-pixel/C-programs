#include <iostream>
using namespace std;

class Printer {
public:
    void printMessage(string message = "Hello, World!", int times = 1) {
        for (int i = 0; i < times; i++) {
            cout << message << endl;
        }
    }
};

int main() {
    Printer p;
    p.printMessage();
    p.printMessage("Welcome to C++");
    p.printMessage("Repeat this message", 3);
   

    return 0;
}

