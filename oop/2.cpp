#include <iostream>
using namespace std;

int main() {
    int numerator, denominator;

    cout << "enter numerator: ";
    cin >> numerator;

    cout << "enter denominator: ";
    cin >> denominator;

    try {
        if (denominator == 0) {
            throw denominator;
        }

        cout << "result: " << numerator / denominator << endl;
    }
    catch (int) {
        cout << "error: division by zero is not allowed!" << endl;
    }

    return 0;
}