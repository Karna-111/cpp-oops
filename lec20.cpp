// Protected Access Modifier in C++ 
/*
✅ Why use protected?
1. You want data/functions to be hidden from outside access (like private).
2. You want derived classes to have direct access (unlike private).
3. Protected: 
-->Accessible:
1. Within the same class.
2. Within derived classes.
Not accessible from outside the class directly (like private).
*/

#include<iostream>
using namespace std;

class Base{
    protected:
        int a; 
    private:
        int b;
    public:
    void setdata(int a1, int b1){
        a=a1;
        this->b=b1;
        cout<<a<<endl<<b<<endl;
    }    

};
/*
 fro a protected member:
                              public derivation       private derivation      protected derivation
 1. private members             not inhereited          not inherited              not inherited       
 2. protedted members            protedted                 private                 protected
 3. public memberes              public                  private               protected

*/

class Derived: protected Base{
   public:
   void get(){
    setdata(2, 3);
   }
};

int main(){
    Base b;
    Derived d;
    d.get();

    // cout<<d.a; // Will not work since a is protected in both base as well as derived class
    return 0;
}

