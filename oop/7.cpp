#include <iostream>

using namespace std;

class outofboundsexception {};

template <class t>
class smartarray {
    t* arr;
    int size;

public:
    smartarray(int s) {
        size = s;
        arr = new t[size];
    }

    ~smartarray() {
        delete[] arr;
    }

    t& operator[](int index) {
        if (index < 0 || index >= size) {
            throw outofboundsexception();
        }
        return arr[index];
    }

    int getsize() {
        return size;
    }
};

int main() {
    int n;
    cout << "array size: ";
    cin >> n;

    smartarray<int> a(n);

    cout << "enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }

    try {
        cout << "accessing index 2: " << a[2] << endl;

        cout << "accessing index 5: " << endl;
        cout << a[5] << endl;
    }
    catch (outofboundsexception) {
        cout << "outofboundsexception caught: invalid index access attempted!" << endl;
    }

    return 0;
}