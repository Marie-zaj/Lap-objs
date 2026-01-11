#include <iostream>
#include "Laptop.h"
using namespace std;

int main() 
{
    OperatingSystem windows("Windows", "11");

    CPU cpu("Intel i5", 6);
    RAM ram(16, 3200);
    Storage storage("SSD", 512);
    Battery battery(5000, 300);

    Laptop laptop(
        "Lenovo",
        2.1,
        cpu,
        ram,
        storage,
        battery,
        &windows
    );

    laptop.printInfo();

    return 0;
}