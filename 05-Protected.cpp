#include <iostream>
using namespace std;

class Car
{
protected:
    string name;
    int model;
} ;

class ElectricCar : public Car
{
public:
    void setDetails()
    {
        name = "Civic";
        model = 2026;
    }

    void displayDetails()
    {
        cout << "Name: " << name << endl;
        cout << "Model: " << model << endl;
    }
};

int main()
{
    ElectricCar c1;

    c1.setDetails();
    c1.displayDetails();

    return 0;
}