//Joshua Pettaway

#include <iostream>
using namespace std;

class BankAccount
{
private:
    double balance;

public:
    void setBalance(double amount)
    {
        balance = amount;
    }

    // Overload == operator
    bool operator==(const BankAccount& second_account)
    {
        return balance == second_account.balance;
    }
};

int main()
{
    BankAccount account1;
    BankAccount account2;

    double balance1, balance2;

    cout << "Enter balance of account 1: ";
    cin >> balance1;

    cout << "Enter balance of account 2: ";
    cin >> balance2;

    account1.setBalance(balance1);
    account2.setBalance(balance2);

    if (account1 == account2)
    {
        cout << "Both accounts have the same balance." << endl;
    }
    else
    {
        cout << "The account balances are different." << endl;
    }

    return 0;
}
