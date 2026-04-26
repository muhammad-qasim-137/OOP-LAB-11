#include <iostream>

using namespace std;

template <class t>
t findmax(t arr[], int size) {
    t max = arr[0];

    for (int i = 1; i < size; i++) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

int main() {
    int arr1[] = {10, 20, 5, 30, 25};
    int size1 = 5;

    cout << "array: [10, 20, 5, 30, 25]" << endl;
    cout << "maximum: " << findmax(arr1, size1) << endl;

    string arr2[] = {"apple", "mango", "banana", "peach"};
    int size2 = 4;

    cout << "array: [apple, mango, banana, peach]" << endl;
    cout << "maximum: " << findmax(arr2, size2) << endl;

    return 0;
}