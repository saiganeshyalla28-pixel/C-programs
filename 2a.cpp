#include <iostream>
using namespace std;
int value = 300;
namespace MyNamespace {
    int value = 500;

    void display() {
        cout << "Inside MyNamespace, value = " << value << endl;
    }
}

int main() {
    int value = 150;

    cout << "Local value = " << value << endl;       
    cout << "Global value = " << ::value << endl;
    cout << "Namespace value = " << MyNamespace::value << endl;

    MyNamespace::display();

    return 0;
}

