// classes are custom datatypes
#include <iostream>
using namespace std;

class Employee{

    private:
    int a, b, c;//only the functions inside the class can access them
    public:
    int d, e;
    void getData(){
        cout<< "the values of a, b, c, d, e  is"<<a<<endl<<b<<endl<<c<<endl<<d<<endl<<e<<endl;
    }
    void setData(int a , int b, int c );//declaration 
    // void setData(int, int, int);  is also valid
    
};
void Employee :: setData(int a, int b1, int c1){//scope resolution operator
    this->a=a;//Since this is a pointer to the current object, you must use -> to access its members.
    this->b=b1;
    c=c1;
}
int main(){
    Employee harry;
    // harry.a=33;  this will throw error as a is private
    // harry.getData();
    harry.getData();
    harry.setData(44, 2, 333);
    harry.d=88; 
    harry.e=9;
    harry.getData();
    return 0;
}