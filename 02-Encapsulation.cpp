#include <iostream>
using namespace std ;

// Encapsulation Concept
// Bank Class

class BankAccount {
    private : 
    int balance = 10000 ;


    public :
    void deposit (int amount){
        if (amount > 0){
            balance += amount ;
        }
    }

    void withdraw (int amount ){
        if (amount > 0 && amount <= balance){
            balance = balance - amount ;
        }
    }

    void showBalance (){
        cout << "Balance is :-" << balance ;
    }
};

int main (){
    BankAccount bank1 ;

    bank1.deposit(2000) ;
    bank1.withdraw(5000) ;

    bank1.showBalance();



    return 0 ;

}

// Student Class

class Student {
    private : 
    string name ;
    int marks ;


    public : 
    void setDetails(string name , int marks) {
        this->name = name ;
        this->marks = marks ;
    }

    void displayDetails() {
        cout << "Name :- " << name << endl ;
        cout << "Marks :- " << marks ;
    }

};


int main (){
    Student s1 ;

    s1.setDetails("Sardar Abdullah" , 22) ;
    s1.setDetails("Silent Syntax" , 21) ;
    s1.displayDetails() ;

    return 0 ;
}