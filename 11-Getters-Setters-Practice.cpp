#include <iostream>
using namespace std;

class BankAccount
{
private:
    string accountHolder;
    float balance;

public:
    // We can also apply data validation inside setters to prevent invalid values from being assigned to private attributes.
    void setAccountHolder(string newAccountHolder)
    {
        if (!newAccountHolder.empty())
        {
            accountHolder = newAccountHolder;
        }
        else
        {
            cout << "Please enter account holder name.";
        }
    }

    string getAccountHolder()
    {
        return accountHolder;
    }

    void setBalance(float newBalance)
    {
        if (newBalance >= 0)
        {
            balance = newBalance;
        }
        else {
            cout << "Invalid balance." ;
        }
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

    cout << "Account Holder name :- " << bank1.getAccountHolder() << endl;
    cout << "Account Balance :- " << bank1.getBalance() << endl;

    return 0;
}