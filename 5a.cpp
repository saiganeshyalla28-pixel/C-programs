 #include <iostream>
using namespace std;
class Demo {
private:
    int value;
public:
     Demo(int v) {
        value = v;
    } ~Demo() {
        cout << "Destructor called, value = " << value << endl;
       } void display() {
        cout << "Value is: " << value << endl;
    }
};int main() {
    cout << "Creating object obj1..." << endl;
    Demo obj1(10);   
    obj1.display();
    cout << "End of main function." << endl;
    
    return 0; }

