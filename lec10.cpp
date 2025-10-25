// constructors and destructors
#include <iostream>
using namespace std;

class Complex
{
    int a, b;

public:
    // Creating a Constructor
    // Constructor is a special member function with the same name as of the class.
    //It is used to initialize the objects of its class
    //It is automatically invoked whenever an object is created

    Complex(void); // Constructor declaration
    //no return type requied for constructor 
    //if we are writng someother functions then return type is mandatory if not we get error but not with constructor
    void printNumber()
    {
        cout << "Your number is " << a << " + " << b << "i" << endl;
    }
};

Complex ::Complex(void) // ----> This is a default constructor as it takes no parameters
{
    a = 10;
    b = 0;
    cout<<"Hello world";
}
int main()
{
    Complex c1, c2, c3;
    // c1.Complex(); //no need to invoke and if used gets error
    c1.printNumber();
    c2.printNumber();
    c3.printNumber();

    return 0;
}

//characteristics of constructors

// 1. it should be declared in the public section of the class 
// 2. they are automatically invoked whenver the object is created
// 3. they cannot return values and do no have return types 
// 4. it can have default arguments
// 5. we cannot refer to their address 
