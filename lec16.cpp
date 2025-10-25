//destructor(to free dynamic memory)
// A destructor is a special member function of a class that is automatically called when an object goes out of scope or is deleted.
#include<iostream>
using namespace std;
//try to implement in functions, stack, queue;
// Destructor never takes an argument nor does it return any value 
int count=0;//global variable(try making it static and see how the code works)

class num{
    public:
        num(){
            count++;
            cout<<"This is the time when constructor is called for object number"<<count<<endl;
        }

        ~num(){
            cout<<"This is the time when my destructor is called for object number"<<count<<endl;
            count--;
        }
};

int main(){
    cout<<"We are inside our main function"<<endl;
    cout<<"Creating first object n1"<<endl;
    num n1;
    {
        cout<<"Entering this block(block scope)"<<endl;
        cout<<"Creating two more objects"<<endl;
        num n2, n3;
        cout<<"Exiting this block"<<endl;
    }
    //here the compiler knows that n2, n3 are not going to useful now so lets destruct it
    cout<<"Back to main"<<endl;
    return 0;
}

