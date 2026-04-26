#include <iostream>
using namespace std;

template <class t1, class t2>
class pair {
    t1 first;
    t2 second;

public:
    pair(t1 a, t2 b) {
        first = a;
        second = b;
    }

    void display() {
        cout << "pair: (" << first << ", " << second << ")" << endl;
    }
};

int main() {
    pair<int, string> p1(5, "hello");
    p1.display();

    pair<double, int> p2(3.14, 42);
    p2.display();

    return 0;
}