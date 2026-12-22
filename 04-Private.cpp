#include <iostream>
using namespace std ;


class Car {
    private :
    string name ;
    int model ;


    public :

    void setDetails (string name , int model){
        this->name = name ;
        this->model = model ;
    }

    void displayDetails(){
        cout << "Name :- " << name << endl ;
        cout << "Model :- " << model ;
    }
};


int main (){
    Car c1 ;
   

    c1.setDetails("Toyota Corolla" , 2026) ;

     c1.displayDetails() ;

     return 0 ;
}