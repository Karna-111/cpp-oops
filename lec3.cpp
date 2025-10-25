#include <iostream>
using namespace std;
// memory allocation in classes 

// 🔹 1. Class vs Object Memory
// Term	Description	Memory Allocated?
// Class-->  Blueprint / template — defines variables & methods	❌ No memory (except for static members)
// Object-->	Instance of a class	✅ Yes, memory allocated when created

// cpp stores the things that are common for all the
//  objects 1 time and those depend on object will be storesd
//  as the objects are being created

// Even an empty class takes 1 byte (so that every object has a unique address).
// sizeof(object) = sum of non-static data + padding for alignment.
// Padding = unused space added by compiler to align data members for efficient memory access.
// The entire struct/class size is padded to be a multiple of the largest member’s size.
/*
struct B {
    char c;   // 1 byte
    int x;    // 4 bytes
    char d;   // 1 byte
};
| c (1 byte) | padding (3 bytes) | x (4 bytes) | d (1 byte) | padding (3 bytes) |


struct C {
    char a;   // 1
    char b;   // 1
    int x;    // 4
};
| a (1) | b (1) | padding (2) | x (4) |


struct C {
    int x;    // 4
    char a;   // 1
    char b;   // 1
};
| x (4) | a (1) | b (1) | padding (2) |


struct B {
    long long x;  // 8
    int y;        // 4
    char c;       // 1
};
| x (8) | y (4) | c (1) | padding (3) |


So, ordering largest → smallest is usually best to reduce padding.

*/

/*
class Base {
    int a;        // 4 bytes
};
class Derived : public Base {
    int b;        // 4 bytes
};
int main() {
    Derived d;    // Memory = a + b = 8 bytes (plus padding)
}

*/


/*
class Empty {};
int main() {
    Empty e1, e2;
    cout << sizeof(Empty);  // 1
}

*/

/*
5. Virtual Function Table (V-Table)

If a class has virtual functions, every object stores a hidden pointer (vptr)
pointing to a V-Table (array of function addresses).

class Base {
public:
    virtual void show() {}
};


Memory of object:

[ vptr | other data members ]


vptr → 8 bytes (on 64-bit systems)

Each object gets its own vptr (pointing to same V-Table)

V-Table itself lives in read-only data segment
*/
class shop
{
    int itemId[100];
    int itemPrice[100];
    int counter;

public:
    void initCounter(void)//this function will make counter 0 as its default value is garbage value
    {
        counter = 0;
    }
    void setPrice(void);
    void displayPrice(void);
};

void shop::setPrice(void)
{
    cout << "enter id of your item no" << counter + 1 << endl;
    cin >> itemId[counter];
    cout << "enter price of your iterm" << endl;
    cin >> itemPrice[counter];
    counter++;
}

void shop::displayPrice(void)
{
    for (int i = 0; i < counter; i++)
    {
        cout << "the price of item with id " << itemId[i] << " is " << itemPrice[i] << endl;
    }
}

int main()
{
    shop dukaan;
    dukaan.initCounter();
    for(int i=0; i<3; i++){
        dukaan.setPrice();
    }
    dukaan.displayPrice();
    return 0;
}