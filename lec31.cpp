// Polymorphism in C++

//run time polymorphism
// Pointers to Derived Classes in C++

#include<iostream>
using namespace std;
class BaseClass{
    public:
        int var_base;
        void display(){
            cout<<"Dispalying Base class variable var_base "<<var_base<<endl;
        }
};

class DerivedClass : public BaseClass{
    public:
            int var_derived;
            void display(){
                cout<<"Dispalying Base class variable var_base "<<var_base<<endl;
                cout<<"Dispalying Derived class variable var_derived "<<var_derived<<endl;
            }
};


int main(){
    DerivedClass obj_derived;
    obj_derived.display();
    BaseClass * base_class_pointer;
    BaseClass obj_base;
    DerivedClass obj_derived;
    base_class_pointer = &obj_derived; // Pointing base class pointer to derived class
//  !!!!base class ki pointer can point to derived class ki object.
    base_class_pointer->var_base = 34;
    // base_class_pointer->var_derived= 134; // Will throw an error only base class ki things can be accessed
    base_class_pointer->display();//base class ka hi run hoga

    base_class_pointer->var_base = 3400; 
    base_class_pointer->display();

    DerivedClass * derived_class_pointer;
    derived_class_pointer = &obj_derived;
    derived_class_pointer->var_base = 9448;
    derived_class_pointer->var_derived = 98;
    derived_class_pointer->display();

    // DerivedClass* dcptr;
    // dcptr = &obj_base;
    //whatswrong


    return 0;
}


