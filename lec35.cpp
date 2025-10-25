// What is Operator Overloading?

// Definition:
// Operator overloading in C++ allows you to redefine the meaning of existing C++ operators
//  (like +, -, ==, etc.) so that they can be used with user-defined data types 
//  (like classes and structures).

// Why Operator Overloading?

// Operators in C++ are originally defined for primitive data types (int, float, etc.).
// But when we define custom data types (classes), we often want them to behave naturally with operators.

// Syntax of Operator Overloading

// There are two ways to overload an operator:

// 1. Using a member function
//         return_type operator<symbol>(arg_list);
// 2. Using a non-member (friend) function
//         friend return_type operator<symbol>(ClassName&, ClassName&);



        #include <iostream>
using namespace std;

class Complex {
    float real, imag;
public:
    Complex(float r=0, float i=0) : real(r), imag(i) {}

    // Operator Overloading
    Complex operator + (const Complex& c) {
        return Complex(real + c.real, imag + c.imag);
    }

    void display() {
        cout << real << " + " << imag << "i" << endl;
    }
};

int main() {
    Complex c1(2.5, 3.5), c2(1.5, 2.5);
    Complex c3 = c1 + c2;  // calls operator+()
    c3.display();          // 4 + 6i
}

