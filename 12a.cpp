#include <iostream>
#include <vector>
#include <list>
using namespace std;

int main() {
    vector<int> v;
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    cout << "Vector elements: ";
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << endl;

    v.pop_back(); 

    cout << "Vector after deletion: ";
    for (int i = 0; i < v.size(); i++)
        cout << v[i] << " ";
    cout << endl;

    
    list<int> l;
    l.push_back(100);
    l.push_front(50);
    l.push_back(150);

    cout << "List elements: ";
    for (list<int>::iterator it = l.begin(); it != l.end(); ++it)
        cout << *it << " ";
    cout << endl;

    l.pop_front(); 

    cout << "List after deletion: ";
    for (list<int>::iterator it = l.begin(); it != l.end(); ++it)
        cout << *it << " ";
    cout << endl;
    

    return 0;
}

