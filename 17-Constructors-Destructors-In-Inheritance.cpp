#include <iostream>
using namespace std;

class Person
{
protected:
    string name;
    int age;

public:
    Person(string personName, int personAge) : name(personName), age(personAge)
    {
        cout << "Person Constructor" << name << endl;
    }


    ~Person (){
        cout << "Person Destructor :- " << name << endl ;
    }
};


class Employee : public Person {

    private : 
    int employeeId ;


    public :
    Employee (string name , int age , int id ) :
    Person (name , age) ,employeeId(id){
        cout << "Employee Constructor: " << employeeId << endl;
    } 

     ~Employee()
    {
        cout << "Employee Destructor: " << employeeId << endl;
    }

};

int main()
{
   
    Employee e1("Abdullah", 21, 1001);

    
    Employee e2("Ahmed", 23, 1002);

 
    return 0;
}