/*Inheritance Rule: If the derived class defines a method with the 
same name and signature as the base class, the derived class method hides (overrides) the base class method.
*/
#include<iostream>
using namespace std;
class B{
    public:
        void say(){
            cout<<"Hello world"<<endl;
        }
};

class D: public B{
    int a;
    // D's new say() method will override base class's say() method
    public:
        void say()
        {
            cout << "Hello bachoooooo" << endl;
        }
};

int main(){
    // Ambibuity 2
    B b;
    b.say();

    D d;
    d.say();

    return 0;
}
