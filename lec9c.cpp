#include <iostream>
using namespace std;

class B; // forward declaration

class A {
private:
    int x;
public:
    A(int val) { x = val; }
    friend void add(A, B); // friend declaration
};

class B {
private:
    int y;
public:
    B(int val) { y = val; }
    friend void add(A, B); // friend declaration
};

void add(A obj1, B obj2) {
    cout << "Sum: " << obj1.x + obj2.y << endl; // access private members of both classes
}

int main() {
    A a1(5);
    B b1(10);
    add(a1, b1);
    return 0;
}
