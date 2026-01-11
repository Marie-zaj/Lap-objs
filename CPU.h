#pragma once
#include <iostream>
#include <string>
using namespace std;

class CPU 
{
    string model;
    int cores;

public:
    CPU(string model, int cores)
        : model(model), cores(cores) {}

    void print() const
    {
        cout << "CPU: " << model << ", cores: " << cores << endl;
    }
};