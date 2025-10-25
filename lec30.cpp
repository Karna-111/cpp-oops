// this Pointer in C++ 

#include<iostream>
using namespace std;

/*
class A{
    int a;
    public:
        void setData(int a){
            this->a = a;//compiler needs to distingush between object's a and local/function variable a
        }

        void getData(){
            cout<<"The value of a is "<<a<<endl;
        }
};
int main(){
    A a;
    a.setData(4);
    a.getData();
    return 0;
}
*/

//this is a keyword which is a pointer which points to the object which invokes the member function
//this is useful to return(); below is its explanation
class A{
    int a;
    public:
         A & setData(int a){
            this->a = a;
            return *this;
        }

        void getData(){
            cout<<"The value of a is "<<a<<endl;
        }
};

int main(){
    A a;
    a.setData(4).getData();
    return 0;
}
