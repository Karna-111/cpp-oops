//static data members and methods
// static variabe is written outside the class
// static members are not initialized inside the class definition (except for constants of integral types).
// Defining it outside ensures that there is exactly one copy created for the entire program
// They must be defined outside the class.
// Default value of a static variable is 0 if you don’t assign explicitly.
// Here, you set it to 100

/*
Exception: Static Const Integral Types
C++ allows static const integral types (like static const int) to be initialized inside the class because:
They are compile-time constants.
They don’t need separate memory (the compiler can inline their value).

👉 Example:
class Test {
    static const int size = 100;  // ✅ allowed (compile-time constant)
};

But for non-const or non-integral types (like static int, static double, static string), the compiler needs a real definition in one place → so you must initialize them outside.
*/

#include <iostream>
using namespace std;

class Employee{
    int id;
    // static int count=100; cannot assign here
    static int count;//associated to class
    public:
        void setData(void){
            cout<<"enter the id"<<endl;
            cin>>id;
            count++;
        }
        void getData(void){
            cout<<"the id of this employee is "<<id<<" and this is employee no "<<count;
        }

        static void getCount(void){
            // cout<<id: throw an error
            /*
            A static member function can only access static data members.
            It cannot access id because id belongs to an individual object, but static functions are not tied to any object.
            It can be called in two ways:
            Employee::getCount(); ✅
            harry.getCount(); ✅ (though less common)
            But it does not require an object to be called.
            */
            cout<<" the value of count is "<<count<<endl;
        }
};
//count is static data member of the classs
int Employee:: count=100; //initialization is done here Default value is 0 and only 1 copy of count is made and is maintained througgout and all objeccts have only  1 variable and its visibility is in the class onnly
int main(){
    Employee harry, carry, barry;
    
    harry.setData();
    harry.getData();
    Employee:: getCount();//static member function can also be called without creating objects.
    // harry.getCount(); this is also correct 
    carry.setData();
    carry.getData();
    Employee:: getCount();//no object reference is requeired

    barry.setData();
    barry.getData();
    Employee:: getCount();
    // Employee:: count; not right error

    return 0;
}