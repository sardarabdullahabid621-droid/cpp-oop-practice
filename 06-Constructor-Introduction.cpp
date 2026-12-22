#include <iostream>
using namespace std  ;

class Student {
    public : 
    string name ;
    int age ;


    Student (){
        name = "Sardar Abdullah" ;
        age = 22 ;
    };


    void displayDetails (){
        cout << "Name :- " << name << endl ;
        cout << "Age :-  " << age ;
    }
};


int main (){
    Student s1 ;

    s1.displayDetails() ;

    return 0 ;
}