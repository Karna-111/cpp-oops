2. Overloading Unary Minus (-obj)

#include <iostream>
using namespace std;

class Number {
    int x;
public:
    Number(int a=0): x(a) {}

    // Unary minus
    Number operator-() {
        return Number(-x);
    }

    void display() { cout << "x = " << x << endl; }
};

int main() {
    Number n1(10);
    Number n2 = -n1;  // calls operator-()
    n2.display();     // x = -10
}
