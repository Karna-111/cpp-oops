// structure had limitatios
//     members are public
//     no mmethods
// classes
//     structres+more
//     can have methods and properties
//     can make few methods as public, private
// structures in cpp are typedefwe can declare objects along with class declaration
//     class Employee{
//         // class definition
//     }
//     harry, rohan, lovish;//objects
//     harry.salary=8 makes no sense if salary is private

#include <iostream>
#include <string>
using namespace std;
//     Nesting of member functions
class binary
{
// private: by default they are private5
    
    void chk_bin(void);

public:
    string s;
    void read(void);//In C++, (void) inside a functionn is equivalent to (), and both indicate no parameters
    // void chk_bin(void);
    void ones_compliment(void);
    void display(void);
};

void binary ::read(void)
{
    cout << "enter a binary number " << endl;
    cin >> s;
}

void binary ::chk_bin(void)
{
    for (int i = 0; i < s.length(); i++)
    {
        if (s.at(i) != '0' && s.at(i) != '1')
        {
            cout << "incorrect binary format" << endl;
            exit(0);
        }
    }
}
void binary ::ones_compliment(void)
{
    chk_bin();//it can be private or public can be acceses in this functoins but nnot outof this function if chk_bin is private
    for (int i = 0; i < s.size(); i++)
    {
        if (s.at(i) == '0')
            s.at(i) = '1';
        else
            s.at(i) = '0';
    }
}
void binary ::display(void)
{
    cout << "displaying your number";
    for (int i = 0; i < s.size(); i++)
    {
        cout << s[i];
    }
}

int main()
{
    binary b;
    b.read();
    // b.chk_bin(); as it is private
    b.ones_compliment();
    b.display();
    return 0;
}