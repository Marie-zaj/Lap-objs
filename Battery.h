#pragma once
#include <iostream>
using namespace std;

class Battery 
{
    int capacity;
    int cycles;

public:
    Battery(int capacity, int cycles)
        : capacity(capacity), cycles(cycles) {}

    void print() const {
        cout << "Battery: " << capacity << " mAh, cycles: " << cycles << endl;
    }
};