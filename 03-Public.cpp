#include <iostream>
using namespace std ;


class Car {
    public :
    string name ;
    int model ;


    void displayDetails(){
        cout << "Name :- " << name << endl ;
        cout << "Model :- " << model ;
    }
};


int main (){
    Car c1 ;
     c1.name = "Honda City" ;
     c1.model = 2025 ;


     c1.displayDetails() ;

     return 0 ;
}