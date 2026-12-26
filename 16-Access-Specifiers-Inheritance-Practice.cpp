#include <iostream>
using namespace std;

class Person
{
public:
    string name = "Abdullah";

protected:
    int age = 21;

private:
    string password = "abc123";
};

class Student : public Person
{
public:
    void displayDetails()
    {
        cout << "Name :- " << name << endl;
        cout << "Age :- " << age << endl;

        // cout << "Password" << password << endl ;   Not accessible
    }
};


int main (){
    Student s1 ;


    s1.displayDetails();

    cout << s1.name << endl ;

    // cout << s1.age;      // Not accessible
    // cout << s1.password; // Not accessible

};