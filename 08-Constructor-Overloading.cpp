#include <iostream>
using namespace std ;

class Car {
    public :
    string name ;
    int model ;


    Car (int model , string name){
        this->name = name ;
        this->model = model ;
    }


    Car(string name , int model){
       this->name = name ;
       this->model = model ;
    }


    void displayDetails (){
        cout << "Car Name :- " << name << endl ;
        cout << "Car Model :- " << model << endl ;
    }
};

int main (){
    Car c1 (2025 , "Toyota Corolla") ;
    Car c2 ("Honda Civic" , 2026) ;


    c1.displayDetails();
    c2.displayDetails();

    return 0 ;
}