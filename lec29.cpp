// Array of Objects Using Pointers in C++ 
// When you use `new` on objects, **constructors** are called. When you use `delete`, **destructors** are called.

#include<iostream>
using namespace std;

class ShopItem
{
    int id;
    float price;
    public:
        void setData(int a, float b){
            id = a;
            price = b;
        }
        void getData(void){
            cout<<"Code of this item is "<< id<<endl;
            cout<<"Price of this item is "<<price<<endl;
        }
};


int main(){
    int size = 3;
    ShopItem *ptr = new ShopItem [size];//program says  compiler to allocate array of size memory space at runtime and ptr points to first block in that array
    ShopItem *ptrTemp = ptr;
        // 1. general store ShopItem
        // 2. veggies item
        // 3. hardware item 

    int p;
    float q;
    for (int i = 0; i < size; i++)
    {
        cout<<"Enter Id and price of item "<< i+1<<endl;
        cin>>p>>q;
        // (*ptr).setData(p, q);
        ptr->setData(p, q);
        ptr++; 
    }

    for (int i = 0; i < size; i++)
    {
        cout<<"Item number: "<<i+1<<endl;
        ptrTemp->getData();
        ptrTemp++;
    }
    
    
    return 0;
}

