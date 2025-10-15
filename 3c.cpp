#include <iostream>
using namespace std;

class ClassName {
    int x; 

public:
    
    void setValue(int x) {
        this->x = x; 
    }

    void display() const {
        cout << "Value of x: " << x << endl;
    }
};

int main() {
    ClassName obj;   

    obj.setValue(42); 

    obj.display(); 

    return 0;
}

