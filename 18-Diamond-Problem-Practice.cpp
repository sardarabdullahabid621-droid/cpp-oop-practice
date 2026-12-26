#include <iostream>
#include <string>
using namespace std;

// Scope Resolution Operator (::) explicitly selects
// an inheritance path, but duplicate base copies remain.

// Virtual Inheritance ensures only one shared copy
// of the common base class exists.

// Base Class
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

class Student : virtual public Person
{
public:
    Student(string studentName) : Person(studentName)
    {
        cout << "Student Constructor" << endl;
    }
};

class Employee : virtual public Person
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
    TeachingAssistant(
        string personName,
        string studentName,
        string employeeName
    )
        : Person(personName),
          Student(studentName),
          Employee(employeeName)
    {
        cout << "TeachingAssistant Constructor" << endl;
    }
};

int main()
{
    cout << "--- Creating Object ---" << endl;

    TeachingAssistant ta1(
        "Abdullah",
        "Student Data",
        "Employee Data"
    );

    cout << "\n--- Accessing Person Data ---" << endl;

    ta1.displayPerson();

    return 0;
}