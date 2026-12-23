#include <iostream>
using namespace std;

// Parent Class
class Vehicle
{
protected:
    string brand;

public:
    void setBrand(string newBrand)
    {
        brand = newBrand;
    }

    void displayBrand()
    {
        cout << "Brand: " << brand << endl;
    }
};

// Child Class 1
class Car : public Vehicle
{
public:
    void driveCar()
    {
        cout << "Car is driving!" << endl;
        displayBrand();
    }
};

// Child Class 2
class Bike : public Vehicle
{
public:
    void driveBike()
    {
        cout << "Bike is driving!" << endl;
        displayBrand();
    }
};

// Child Class 3
class Truck : public Vehicle
{
public:
    void driveTruck()
    {
        cout << "Truck is driving!" << endl;
        displayBrand();
    }
};

int main()
{
    Car car1;
    car1.setBrand("Toyota");
    car1.driveCar();

    cout << endl;

    Bike bike1;
    bike1.setBrand("Honda");
    bike1.driveBike();

    cout << endl;

    Truck truck1;
    truck1.setBrand("Volvo");
    truck1.driveTruck();

    return 0;
}