 // Derived Class syntax
// class {{derived-class-name}} : {{visibility-mode}} {{base-class-name}}
// {
//     class members/methods/etc...
// }
#include <iostream>
using namespace std;

// Base Class
class Employee
{
public:
    int id;
    float salary;
    Employee(int inpId)
    {
        id = inpId;
        salary = 34.0;
    }
    Employee() {}
};
//visibility mode
// public visibility mode:  -->base class ki public members becomes derived class ki public members
// private visibility mode: -->base class ki public members becomes derived class ki private members
// Creating a Programmer class derived from Employee Base class
// default visibility mode is private
// private members of base class are never inherited
// Object creation of the derived class requires calling a base constructor.
// ✅ If the base class has a default constructor, it will be called automatically.(so in short always have a default constructor in base class)
// ❌ *If there is no default constructor, you must explicitly call a base constructor in the derived class’s constructor initializer list; otherwise, it will give a compilation error.

class Programmer : public Employee 
{
public:
    int languageCode;
    Programmer(int inpId)
    {
        id = inpId;
        languageCode = 9;
    }
    void getData(){
        cout<<id<<endl;
    }
};
int main()
{
    Employee harry(1), rohan(2);
    cout << harry.salary << endl;
    cout << rohan.salary << endl;
    Programmer skillF(10);
    cout << skillF.languageCode<<endl;
    cout << skillF.id<<endl;
    skillF.getData();
    return 0;
}


/*
class Base {
    int x;
public:
    Base(int a) { x = a; } // No default constructor
};

class Derived : public Base {
    int y;
public:
    Derived(int b) { y = b; } // Error here
};

int main() {
    Derived d(5); // Compilation error
}

*/