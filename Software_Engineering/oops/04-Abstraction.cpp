// Abstraction is the OOP principle of exposing essential functionality while
// hiding unnecessary implementation details. In simple words: Abstraction
// focuses on what an object does, rather than how it does it. Let's use our
// banking example again.

#include <iostream>
using namespace std;

class BankAccount {

private:
  double balance = 0;

  // Internal implementation detail
  bool isValidAmount(double amount) { return amount > 0; }

public:
  // Public interface
  void deposit(double amount) {

    if (!isValidAmount(amount)) {

      cout << "Invalid amount" << endl;
      return;
    }

    balance += amount;

    cout << "Deposit successful" << endl;
  }

  void displayBalance() { cout << "Balance: " << balance << endl; }
};

int main() {

  BankAccount account;

  account.deposit(5000);

  account.displayBalance();

  return 0;
}
