#include <iostream>
using namespace std;

class Sample {
private:
    int privateData;

public:
    int publicData; 

    Sample(int privValue, int pubValue) {
        privateData = privValue;
        publicData = pubValue;
    }

    void setPrivateData(int value) {
        if (value >= 0) {
            privateData = value;
        } else {
            cout << "Invalid value for privateData." << endl;
        }
    }

    int getPrivateData() const {
        return privateData;
    }

    void display() const {
        cout << "Private Data: " << privateData << endl;
        cout << "Public Data: " << publicData << endl;
    }
};

int main() {
    Sample obj(10, 20);
    
    cout << "Initial publicData: " << obj.publicData << endl;
    
    obj.publicData = 50;
    cout << "Modified publicData: " << obj.publicData << endl;

    cout << "Initial privateData: " << obj.getPrivateData() << endl;

    obj.setPrivateData(30);
    cout << "Modified privateData: " << obj.getPrivateData() << endl;
    
    obj.display();


    return 0;
}

