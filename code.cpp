#include<iostream>
#include<string>
using namespace std;

struct BankAccount
{
    int accountNumber;
    string accountHolder;
    float balance;

    void input();
    void display();
};

float withdraw(BankAccount& acc, float amount);

int main()
{
    BankAccount acc;
    acc.input();

    int choice;
    cout << "\nPress 1 to Withdraw Money: ";
    cin >> choice;

    if (choice == 1)
    {
        float amount;
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        float remainingBalance = withdraw(acc, amount);

        cout << "\nRemaining Balance: " << remainingBalance << endl;
    }
    else
    {
        cout << "Thank you for using our bank system." << endl;
    }

    return 0;
}

// Function Definitions

void BankAccount::input()
{
    cout << "Enter Account Number: ";
    cin >> accountNumber;
    cin.ignore();

    cout << "Enter Account Holder Name: ";
    getline(cin, accountHolder);

    cout << "Enter Initial Balance: ";
    cin >> balance;
}

void BankAccount::display()
{
    cout << "\n--- Account Details ---\n";
    cout << "Account Number: " << accountNumber << endl;
    cout << "Account Holder: " << accountHolder << endl;
    cout << "Balance: " << balance << endl;
}

float withdraw(BankAccount& acc, float amount)
{
    if (amount <= acc.balance)
    {
        acc.balance -= amount;
        cout << "Withdrawal Successful!" << endl;
    }
    else
    {
        cout << "Insufficient Balance!" << endl;
    }

    return acc.balance;
}