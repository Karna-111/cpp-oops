// Ambiguity Resolution in Inheritance in C++
#include<iostream>
using  namespace std;
class Base1{
    public:
        void greet(){
            cout<<"How are you?"<<endl;
        }
};

class Base2{
    public:
        void greet()
        {
            cout << "Kaise ho?" << endl;
        }
};


class Derived : public Base1, public Base2{
   int a;
   public:
    void greet(){
        cout<<"good n8";
        Base2 :: greet();//"Call the function greet() specifically from the class Base2."
    }
};
int main(){
  // Ambibuity 1
     Base1 base1obj;
     Base2 base2obj;
     base1obj.greet();
     base2obj.greet();
     Derived d;
    //  d.greet(); it is ambiguity
    d.greet();

    return 0;
}
