#include <iostream>
using namespace std;

class invalidageexception {};
class invalidsalaryexception {};
class invalidheightexception {};

int main() {
    int age;
    double salary, height;

    try {
        cout << "enter age: ";
        cin >> age;

        if (age <= 0 || age >= 120) {
            throw invalidageexception();
        }

        cout << "enter salary: ";
        cin >> salary;

        if (salary <= 0) {
            throw invalidsalaryexception();
        }

        cout << "enter height: ";
        cin >> height;

        if (height <= 0) {
            throw invalidheightexception();
        }

        cout << "all inputs are valid" << endl;
    }

    catch (invalidageexception) {
        cout << "invalidageexception caught: age must be between 1 and 119" << endl;
    }

    catch (invalidsalaryexception) {
        cout << "invalidsalaryexception caught: salary must be positive" << endl;
    }

    catch (invalidheightexception) {
        cout << "invalidheightexception caught: height must be positive" << endl;
    }

    return 0;
}