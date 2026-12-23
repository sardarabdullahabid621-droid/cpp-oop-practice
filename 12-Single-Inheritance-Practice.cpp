#include <iostream>
using namespace std ;


class Vehicle {
    private : 
    string brand ;
    int speed ;


    public :
    void setBrand (string newBrand){
        if (!newBrand.empty()){
            brand = newBrand ;
        }
    }


    string getBrand (){
        return brand ;
    }


    void setSpeed (int newSpeed){
        if (newSpeed >= 0){
            speed = newSpeed ;
        }
    }

      int getSpeed (){
        return speed ;
    }


    void startCar(){
        cout << "Vehicle is starting..." ;
    }

    void stopCar (){
        cout << "Vehicle is stopping..." ;
    }
};

class Car : public Vehicle {
    private :
    int doors ;

    public :
    void setDoors (int newDoors){
        if (newDoors > 0){
            doors = newDoors ;
        }
    }

    int getDoors (){
        return doors ;
    }

     void displayCarDetails()
    {
        cout << "Brand: " << getBrand() << endl;
        cout << "Speed: " << getSpeed() << " km/h" << endl;
        cout << "Doors: " << getDoors() << endl;
    }
};


int main (){
    Car c1 ;

    c1.setBrand("Toyota Corolla");
    c1.setSpeed(120) ;
    c1.setDoors(6) ;


    c1.displayCarDetails() ;

    c1.startCar();
    c1.stopCar() ;


    return 0 ;
}