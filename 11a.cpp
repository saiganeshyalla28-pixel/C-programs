#include <iostream>
#include <string>
using namespace std;

void testExceptions(int type) {
    if (type == 1) {
        throw 42; // Integer exception
    } else if (type == 2) {
        throw 3.14; // Double exception
    } else if (type == 3) {
        throw string("A string exception occurred");
    } else {
        throw;
    }
}

int main() {
    int choice;

    cout << "Choose exception type to throw:\n";
    cout << "1. int\n2. double\n3. string\n4. unknown\n";
    cout << "Enter your choice (1-4): ";
    cin >> choice;

    try {
        testExceptions(choice);
    }
    catch (int e) {
        cout << "Caught an integer exception: " << e << endl;
    }
    catch (double e) {
        cout << "Caught a double exception: " << e << endl;
    }
    catch (string& e) {
        cout << "Caught a string exception: " << e << endl;
    }
    catch (...) {
        cout << "Caught an unknown exception!" << endl;
    }

    cout << "Program continues after handling exception." << endl;
    
    return 0;
}

