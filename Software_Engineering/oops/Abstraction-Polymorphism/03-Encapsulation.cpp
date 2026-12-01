// Encapsulation is the OOP principle of bundling data and the functions that operate on that data into a single unit (a class), while controlling access to the internal state.

// There are two important aspects:
// - Grouping related data and behaviour together.
// - Restricting direct access to internal data and providing controlled ways to interact with it.
// Let's implement it.

// A setter is a member function that allows external code to modify a private data member through a controlled interface.
// A getter provides access to the value of a private data member without exposing the variable directly.
// Keyword	Default member access
// class	Private
// struct	Public

#include <iostream>
#include <string>
using namespace std;

class BankAccount {

private:

    // Internal data
    string accountHolder;
    double balance = 0;

public:

    // Set account holder
    void setAccountHolder(string name) {
        accountHolder = name;
    }

    // Deposit money
    void deposit(double amount) {

        if (amount <= 0) {
            cout << "Invalid deposit amount" << endl;
            return;
        }

        balance += amount;

        cout << "Deposit successful" << endl;
    }

    // Withdraw money
    void withdraw(double amount) {

        if (amount <= 0) {
            cout << "Invalid withdrawal amount" << endl;
            return;
        }

        if (amount > balance) {
            cout << "Insufficient balance" << endl;
            return;
        }

        balance -= amount;

        cout << "Withdrawal successful" << endl;
    }

    // Read balance
    double getBalance() {
        return balance;
    }

};

int main() {

    BankAccount account;

    account.setAccountHolder("Usman");

    account.deposit(50000);

    account.withdraw(10000);

    cout << "Current balance: "
         << account.getBalance() << endl;

    return 0;
}
