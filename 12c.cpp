#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    map<string, int> myMap;

    myMap["apple"] = 10;
    myMap["banana"] = 20;
    myMap["orange"] = 30;

    myMap.insert(make_pair("grape", 40));

    cout << "Map contents:" << endl;
    for (map<string, int>::iterator it = myMap.begin(); it != myMap.end(); ++it) {
        cout << it->first << " => " << it->second << endl;
    }

    string key = "banana";

    map<string, int>::iterator searchIt = myMap.find(key);
    if (searchIt != myMap.end()) {
        cout << "\nFound key '" << key << "' with value: " << searchIt->second << endl;
    } else {
        cout << "\nKey '" << key << "' not found." << endl;
    }

    myMap.erase("apple");

    cout << "\nMap after deleting key 'apple':" << endl;
    for (map<string, int>::iterator it = myMap.begin(); it != myMap.end(); ++it) {
        cout << it->first << " => " << it->second << endl;
    }

    cout << "\nSize of map: " << myMap.size() << endl;
    

    return 0;
}

