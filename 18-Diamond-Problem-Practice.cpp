#include <iostream>
using namespace std;


//   ihs  :: ko C++ mein Scope Resolution Operator kehte hain.
class Person
{
public:
    string name;

    Person(string personName) : name(personName)
    {
        cout << "Person Constructor: " << name << endl;
    }

    void displayPerson()
    {
        cout << "Person Name: " << name << endl;
    }
};

class Student : public Person
{
public:
    Student(string studentName) : Person(studentName)
    {
        cout << "Student Constructor" << endl;
    }
};

class Employee : public Person
{
public:
    Employee(string employeeName) : Person(employeeName)
    {
        cout << "Employee Constructor" << endl;
    }
};

class TeachingAssistant : public Student, public Employee
{

public:
    TeachingAssistant(string studentName, string employeeName) : Student(studentName), Employee(employeeName)
    {
        cout << "TeachingAssistant Constructor" << endl;
    }
};

int main()
{
    TeachingAssistant ta1("Abdullah via Student",
                          "Abdullah via Employee");

    ta1.Student::displayPerson();

    ta1.Employee::displayPerson();
}