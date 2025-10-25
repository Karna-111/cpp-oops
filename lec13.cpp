// Dynamic Initialization of Objects Using Constructors
#include <iostream>
using namespace std;

class Simple
{
    int data1;
    int data2;
    int data3;

public:
    Simple(int a, int b = 9, int c = 8)
    { // default arguments
        data1 = a;
        data2 = b;
        data3 = c;
    }

    void printData();
};

void Simple ::printData()
{
    cout << "The value of data1, data2 and data3 is " << data1 << ", " << data2 << " and " << data3 << endl;
}
int main()
{

    Simple s1(12, 13), s2(1), s3(2, 44, 333);
    s1.printData();
    s2.printData();
    s3.printData();
    return 0;
}
