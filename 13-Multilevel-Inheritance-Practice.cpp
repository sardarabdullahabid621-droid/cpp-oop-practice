#include <iostream>
using namespace std ;

// Grand Parent class
class Vehicle {
    public : 
    void start (){
        cout << "Vehicle is starting..." ;
    }
};

// Parent class
class Car : public Vehicle {
    public :
    void drive (){
        cout << "Car is driving" << endl;
    }
};

// child class

class SportsCar : public Car {
    public :
    void activateTurbo (){
        cout << "Turbo activated" << endl;
    }

};

int main (){
    SportsCar c1 ;

    c1.activateTurbo() ;
    c1.drive() ;
    c1.start();

    return 0 ;



}