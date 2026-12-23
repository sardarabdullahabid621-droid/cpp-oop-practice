// - Assignment: Constructor ki body {} ke andar members ko values assign karte hain.
// Initialization: Constructor ki : initialization list mein members ko directly values se initialize karte hain.

#include <iostream>
using namespace std ;


class Student {
    public :
    string name ;
    int age ;


    // Assignment case 
    Student (string name , int age){
        this->name = name ;
        this->age = age ;
    }

    // Initialization case 
    // Student (string studentName , int studentAge) : name (studentName) , age (studentAge){

    // }

    void displayDetails (){
        cout << "Student Name :- " << name << endl ;
        cout << "Student age :- " << age << endl ;
    }
};

int main (){
    Student s1 ("Sardar Abdullah" , 22) ;

    s1.displayDetails() ;

    return 0 ;
}


