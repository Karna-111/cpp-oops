// types of operator overloading

// 1. unary operatoroveloading
// example1: overloadding prefix and postfix increment

// #include <iostream>
// using namespace std;

class Counter {
    int value;
public:
    Counter(int v=0): value(v) {}

    // Prefix ++
    Counter& operator++() {
        ++value;       // increment first
        return *this;  // return updated object
    }

    // Postfix ++ (dummy int)
    Counter operator++(int) {
        Counter temp = *this;  // copy old value
        value++;               // increment later
        return temp;           // return old copy
    }

    void display() { cout << value << endl; }
};

int main() {
    Counter c(5);

    ++c;         // calls operator++()
    c.display(); // 6

    c++;         // calls operator++(int)
    c.display(); // 7
}
