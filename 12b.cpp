#include <iostream>
#include <deque>

using namespace std;

int main() {
    deque<int> dq;

    dq.push_back(10);
    dq.push_back(20);
    dq.push_back(30);

    
    dq.push_front(5);
    dq.push_front(1);

    
    cout << "Deque elements: ";
    for (deque<int>::iterator it = dq.begin(); it != dq.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    
    dq.pop_back();
    dq.pop_front();
    
    cout << "Deque after deletion from front and back: ";
    for (deque<int>::iterator it = dq.begin(); it != dq.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;


    cout << "First element: " << dq.front() << endl;
    cout << "Last element: " << dq.back() << endl;

    cout << "Size of deque: " << dq.size() << endl;
    

    return 0;
}

