#pragma once
#include <iostream>
#include "Device.h"
#include "CPU.h"
#include "RAM.h"
#include "Storage.h"
#include "Battery.h"
#include "OperatingSystem.h"
using namespace std;

class Laptop : public Device 
{
    CPU cpu;
    RAM ram;
    Storage storage;
    Battery battery;
    OperatingSystem* os;

public:
    Laptop(
        string brand,
        double weight,
        CPU cpu,
        RAM ram,
        Storage storage,
        Battery battery,
        OperatingSystem* os
    )
        : Device(brand, weight),
        cpu(cpu),
        ram(ram),
        storage(storage),
        battery(battery),
        os(os) {}

    void printInfo() const {
        printDeviceInfo();
        cpu.print();
        ram.print();
        storage.print();
        battery.print();
        if (os)
            os->print();
    }
};