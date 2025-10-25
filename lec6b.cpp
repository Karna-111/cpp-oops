#include <iostream>
using namespace std;

class Student {
    int rollNo;

public:
    void setRoll(int r) { rollNo = r; }
    void display() { cout << "Roll No: " << rollNo << endl; }

    // Pass by Value
    void friend showValue(Student s);

    // Pass by Reference
    void friend showReference(Student &s);

    // Pass by Pointer
    void friend showPointer(Student *s);
};

void showValue(Student s) {
    cout << "Pass by Value: ";
    s.display();
}

void showReference(Student &s) {
    cout << "Pass by Reference: ";
    s.display();
}

void showPointer(Student *s) {
    cout << "Pass by Pointer: ";
    s->display();
}

int main() {
    Student s1;
    s1.setRoll(123);
    
    showValue(s1 );
    showReference(s1);
    showPointer(&s1);

    return 0;
}
