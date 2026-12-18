#include <iostream>
using namespace std;

int main() {
    int opt = 0;
    float balance = 1000.0, deposit, withdrawal;

    while (opt != 4) {
        cout << "\n========== ATM SYSTEM ==========" << endl;
        cout << "1. CHECK BALANCE" << endl;
        cout << "2. DEPOSIT MONEY" << endl;
        cout << "3. WITHDRAW MONEY" << endl;
        cout << "4. EXIT" << endl;
        cout << "Choose an option: ";
        cin >> opt;

        if (opt == 1) {
            cout << "Your balance is GHc " << balance << endl;
        }
        else if (opt == 2) {
            cout << "Enter amount to deposit: GHc ";
            cin >> deposit;

            if (deposit > 0) {
                balance += deposit;
                cout << "Deposit successful." << endl;
                cout << "Your current balance is GHc " << balance << endl;
            }
            else {
                cout << "Please enter an amount greater than zero." << endl;
            }
        }
        else if (opt == 3) {
            cout << "Enter amount to withdraw: GHc ";
            cin >> withdrawal;

            if (withdrawal <= 0) {
                cout << "Please enter an amount greater than zero." << endl;
            }
            else if (withdrawal <= balance) {
                balance -= withdrawal;
                cout << "Withdrawal successful." << endl;
                cout << "Your available balance is GHc " << balance << endl;
            }
            else {
                cout << "Insufficient funds." << endl;
            }
        }
        else if (opt == 4) {
            cout << "Thank you for using the ATM. Goodbye!" << endl;
        }
        else {
            cout << "Invalid option. Please choose 1, 2, 3, or 4." << endl;
        }
    }

    return 0;
}