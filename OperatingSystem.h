#pragma once
#include <iostream>
#include <string>
using namespace std;

class OperatingSystem 
{
    string name;
    string version;

public:
    OperatingSystem(string name, string version)
        : name(name), version(version) {}

    void print() const {
        cout << "OS: " << name << " " << version << endl;
    }
};