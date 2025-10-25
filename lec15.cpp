//copy constructor
/*
A copy constructor is a special constructor in C++ that is used to create a new object as a copy of an existing object.

Key points:

Takes a reference to an object of the same class as a parameter.

Usually declared with const to avoid modifying the source object.

Called automatically by the compiler when a copy of an object is created.

Key Points to Remember
Case	     Copy constructor called?	Explanation
Number z1(z);	   ✅ Yes    	    z1 is newly created from z
z2 = z;	           ❌ No     	    z2 already exists, assignment operator used
Number z3 = z;	   ✅ Yes	        z3 is newly created, copy initialization
*/
#include<iostream>
using namespace std;


class Number{
    int a;
    public:
        Number(){//default is require for safety
            a = 0;
        }

        Number(int num){
            a = num;
        }
        // When no copy constructor is found, compiler supplies its own copy constructor
        Number(Number &obj){//pass by reference
            cout<<"Copy constructor called!!!"<<endl;
            a = obj.a;
        }

        void display(){
            cout<<"The number for this object is "<< a <<endl;
        }
};

int main(){
    Number x, y, z(45), z2;
    x.display();
    y.display();
    z.display();

    Number z1(z); // Copy constructor invoked makes a copy of z and exactly resembles z 
    z1.display();//if copy constructor is not there in class also we dont get any error (checkit) because compiler allocates a default copy constructor

    z2 = z; // Copy constructor not called because already made object 
    z2.display();

    Number z3 = z; // Copy constructor invoked
    z3.display();

    // z1 should exactly resemble z  or x or y

    return 0;
}
