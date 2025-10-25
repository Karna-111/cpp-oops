// Revisiting Pointers: new and delete Keywords in CPP
/*
new → allocates memory dynamically (from the heap) and returns a pointer to it.

delete → frees (deallocates) the memory previously allocated with new.
Local variables → created on stack (automatically destroyed when scope ends).

Global/static variables → created in static storage (exist till program ends).

Sometimes we want memory to exist beyond the scope of a function → that’s where heap allocation (new) comes in.

syntax:
int* p = new int;       // uninitialized
int* q = new int(42);   // initialized with 42
delete p;   // frees the int


int* arr = new int[5];        // array of 5 ints (default-initialized)
int* arr2 = new int[5] {1,2,3,4,5}; // C++11 aggregate initialization
delete[] arr;  // must use [] for arrays


*/

#include<iostream>
using namespace std;

int main(){
    // Basic Example
    int a = 4;
    int* ptr = &a;// int* is a container to store address of a variable
    cout<<"The value of a is "<<*(ptr)<<endl;
   
    //new keyword
    float *p = new float(40.78);//dynamically an float variable is made and its address is stored
    cout << "The value at address p is " << *(p) << endl;
    
    
    int *arr = new int[3];
    arr[0] = 10;
    *(arr+1) = 20;
    arr[2] = 30;
    cout << "The value of arr[0] is " << arr[0] << endl;
    cout << "The value of arr[1] is " << arr[1] << endl;
    cout << "The value of arr[2] is " << arr[2] << endl;
  
    int *arrr = new int[3];
    arrr[0] = 10;
    arrr[1] = 20;
    arrr[2] = 30;
    delete[] arrr;// difference of it and delete arr;
    cout << "The value of arr[0] is " << arrr[0] << endl;
    cout << "The value of arr[1] is " << arrr[1] << endl;
    cout << "The value of arr[2] is " << arrr[2] << endl;
   
    return 0;
}


