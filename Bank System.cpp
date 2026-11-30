#include <iostream>
#include <string>
using namespace std;

class BankAcc {
private:
    string acc_owner;
    float balance = 0;

public:
    BankAcc() {
        acc_owner = "Client 1";
        balance = 0.0;
    }

    void deposit(float amount) {
        if (amount <= 0) {
            cout << "Error: deposit amount must be positive.\n";
            return;
        }
        balance += amount;
        cout << "Deposited " << amount << " EGP. New balance: " << balance << " EGP\n";
    }

    void withdraw(float amount) {
        if (amount <= 0) {
            cout << "Error: withdrawal amount must be positive.\n";
            return;
        }
        if (balance < amount) {
            cout << "Error: insufficient funds. Current balance: " << balance << " EGP\n";
        } else {
            balance -= amount;
            cout << "Withdrawed " << amount << " EGP. New balance: " << balance << " EGP\n";
        }
    }

    float GetBalance() {
        return balance;
    }
};

int main() {
    BankAcc C1;
    int choice;

    cout << "=== Bank System ===" << endl;
    cout << "1. Deposit" << endl;
    cout << "2. Withdraw" << endl;
    cout << "3. Check Balance" << endl;
    cout << "4. Exit" << endl;

    while (true) {
        cout << "Choose an option: ";
        cin >> choice;

        switch (choice) {
            case 1: {
                cout << "Enter amount to deposit: ";
                float dep_am;
                cin >> dep_am;
                C1.deposit(dep_am);
                break;
            }
            case 2: {
                cout << "Enter amount to withdraw: ";
                float with_am;
                cin >> with_am;
                C1.withdraw(with_am);
                break;
            }
            case 3:
                cout << C1.GetBalance() << " EGP\n";
                break;
            case 4:
                cout << "Good Bye!";
                return 0;
            default:
                cout << "Invalid option. Please choose an option from the list.\n";
                break;
        }
    }

    return 0;
}
