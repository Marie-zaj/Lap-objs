#pragma once
#include <iostream>
#include <string>
using namespace std;

class Device 
{
protected:
    string brand;
    double weight;

public:
    Device(string brand, double weight)
        : brand(brand), weight(weight) {}

    void printDeviceInfo() const 
    {
        cout << "Brand: " << brand << endl;
        cout << "Weight: " << weight << " kg" << endl;
    }
};