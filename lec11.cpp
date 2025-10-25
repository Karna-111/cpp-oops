// Parameterized and Default Constructors In C++

#include<iostream>
using namespace std;


class Complex
{
    int a, b;

public:
    Complex(int, int); // Constructor declaration

    void printNumber()
    {
        cout << "Your number is " << a << " + " << b << "i" << endl;
    }
};

Complex ::Complex(int x, int y) // ----> This is a parameterized constructor as it takes 2 parameters
{
    a = x;
    b = y;
    // cout<<"Hello world";
}

int main(){
    // Implicit call
    // Complex b;//gives error
    Complex a(4, 6);
    a.printNumber();

    
    /*
    Complex b;  this gives error
    b = Complex(5, 7); 
    */
   // Explicit call
   Complex b=Complex(5,7); //valid
    b.printNumber();

    return 0;
}
