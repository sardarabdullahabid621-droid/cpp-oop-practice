#include <iostream>
using namespace std ;


class Student {
    public : 
    string name ;
    int age  ;


    void displayDetails (){
        cout << "Student name is :- " << name << endl ;
        cout << "Student age is :- " << age  ;
    }
};

int main (){
    Student s1 ;
    s1.name = "Sardar Abdullah";
    s1.age = 22;


    s1.displayDetails();

    return 0 ;
}