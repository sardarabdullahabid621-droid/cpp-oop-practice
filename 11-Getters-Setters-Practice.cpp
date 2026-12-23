#include <iostream>
using namespace std;

class BankAccount
{
private:
    string accountHolder;
    float balance;

public:
    void setAccountHolder(string newAccountHolder)
    {
        accountHolder = newAccountHolder;
    }

    string getAccountHolder()
    {
        return accountHolder;
    }

    void setBalance(float newBalance)
    {
        balance = newBalance;
    }

    float getBalance()
    {
        return balance;
    }
};

int main()
{
    BankAccount bank1;
    bank1.setAccountHolder("Sardar Abdullah");
    bank1.setBalance(20000);
   

    cout << "Account Holder name :- " << bank1.getAccountHolder() << endl ;
    cout << "Account Balance :- " << bank1.getBalance() << endl ;

    return 0;
}