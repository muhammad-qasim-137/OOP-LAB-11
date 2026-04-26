#include <iostream>
using namespace std;

class insufficientfundsexception {};

class bankaccount {
    double balance;

public:
    bankaccount(double b) {
        balance = b;
    }

    void withdraw(double amount) {
        if (amount > balance) {
            throw insufficientfundsexception();
        }
        balance = balance - amount;
        cout << "withdrawal successful! new balance: $" << balance << endl;
    }

    void showbalance() {
        cout << "current balance: $" << balance << endl;
    }
};

int main() {
    bankaccount acc(500);
    double amount;

    acc.showbalance();
    cout << "enter withdrawal amount: ";
    cin >> amount;

    try {
        acc.withdraw(amount);
    }
    catch (insufficientfundsexception) {
        cout << "error: insufficient funds to complete withdrawal!" << endl;
    }

    return 0;
}