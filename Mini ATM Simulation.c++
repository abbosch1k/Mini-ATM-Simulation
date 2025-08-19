#include <iostream>
using namespace std;

int main() {
    int balance = 1000, choice, amount;

    do {
        cout << "\nATM Menu:\n1. Check Balance\n2. Deposit\n3. Withdraw\n4. Exit\nChoice: ";
        cin >> choice;

        switch (choice) {
            case 1: cout << "Balance = " << balance << endl; break;
            case 2: cout << "Enter amount: "; cin >> amount; balance += amount; break;
            case 3: cout << "Enter amount: "; cin >> amount;
                    if (amount <= balance) balance -= amount;
                    else cout << "Not enough balance!\n";
                    break;
            case 4: cout << "Thank you!\n"; break;
            default: cout << "Invalid option!\n";
        }
    } while (choice != 4);

    return 0;
}
