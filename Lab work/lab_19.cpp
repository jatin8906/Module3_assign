#include <iostream>
using namespace std;

class BankAccount {
private:
    double balance;  

public:
   
    BankAccount(double initialBalance = 0.0) {
        if (initialBalance >= 0)
            balance = initialBalance;
        else {
            cout << "Invalid initial balance. Setting balance to 0.\n";
            balance = 0;
        }
    }

    
    void deposit(double amount) {
        if (amount > 0) {
            balance += amount;
            cout << "Deposited: $" << amount << endl;
        } else {
            cout << "Invalid deposit amount.\n";
        }
    }

    void withdraw(double amount) {
        if (amount > 0 && amount <= balance) {
            balance -= amount;
            cout << "Withdrawn: $" << amount << endl;
        } else if (amount > balance) {
            cout << "Insufficient balance.\n";
        } else {
            cout << "Invalid withdrawal amount.\n";
        }
    }

   
    void displayBalance() const {
        cout << "Current balance: $" << balance << endl;
    }
};

int main() {
    // Create an object of BankAccount
    BankAccount account1(1000.0); 
    account1.displayBalance();
    account1.deposit(500.0);
    account1.withdraw(200.0);
    account1.withdraw(2000.0);  
    account1.displayBalance();

    return 0;
}

