#include <iostream>
using namespace std;

class Student
{
public:
    string name;
    int age;

    Student(string name, int age)
    {
        this->name = name;
        this->age = age;
    }
    // If we don't define a copy constructor, C++ provides an implicit copy constructor.
    // We define our own copy constructor when we want to customize the copying behavior.
    Student(const Student &obj)
    {
        name = obj.name;
        age = obj.age;
    }

    void displayDetails()
    {
        cout << "Student name :- " << name << endl;
        cout << "Student age :- " << age << endl;
    }
};

int main()
{
    Student s1("Sardar Abdullah", 22);
    Student s2 = s1;

    s1.displayDetails();
    s2.displayDetails();

    return 0;
}