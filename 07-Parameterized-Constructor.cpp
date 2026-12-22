#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int age;
    int rollNumber;

    Student(string name, int age, int rollNumber)
    {

        this->name = name;
        this->age = age;
        this->rollNumber = rollNumber;
    }

    void displayDetails()
    {
        cout << "Student Name:- " << name << endl;
        cout << "Student Age:- " << age << endl;
        cout << "Student Roll Number :- " << rollNumber;
    }
};

int main (){
    Student  s1 ("Sardar Abdullah" , 22 , 39615);
    Student  s2 ("SilentSyntax" , 22 , 39616);

    s1.displayDetails();
    s2.displayDetails();

    return 0 ;
}