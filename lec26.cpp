// Initialization list in Constructors in Cpp

/*

Syntax for initialization list in constructor:
constructor (argument-list) : initilization-section

*/

/*

Const and Reference Members (must use init list)

class Demo {
    const int x;   // const → must be initialized immediately
    int &ref;      // reference → must be bound immediately
public:
    Demo(int a, int b) : x(a), ref(b) {}  // Only way ✅
};


*/
/*
{
    assignment + other code;
}
*/
#include <iostream>
using namespace std;

class Test
{
    int a;
    int b;

public:
    // Test(int i, int j) : a(i), b(i+j)
    // Test(int i, int j) : a(i), b(j+a)
    // Test(int i, int j) : b(j), a(i+b) --> Red Flag this will create problems because a was initialized first
    // Members are always initialized in the order they are declared in the class, not the order in the init list.
    // Here, a is declared first, so it gets initialized first.
    // When a(i+b) runs, b is not initialized yet → undefined behavior.

    Test(int i, int j): a(i)
    {
        b=j;
        cout << "Constructor executed" << endl;
        cout << "Value of a is " << a << endl;
        cout << "Value of b is " << b << endl;
    }
};

int main()
{
    Test t(4, 6);

    return 0;
}
