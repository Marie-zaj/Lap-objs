#pragma once
#include <iostream>
#include <string>
using namespace std;

class Storage 
{
    string type;
    int capacity;

public:
    Storage(string type, int capacity)
        : type(type), capacity(capacity) {}

    void print() const {
        cout << "Storage: " << type << ", " << capacity << " GB" << endl;
    }
};