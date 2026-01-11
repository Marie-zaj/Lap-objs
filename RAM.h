#pragma once
#include <iostream>
using namespace std;

class RAM 
{
    int size;
    int frequency;

public:
    RAM(int size, int frequency)
        : size(size), frequency(frequency) {}

    void print() const {
        cout << "RAM: " << size << " GB, " << frequency << " MHz" << endl;
    }
};