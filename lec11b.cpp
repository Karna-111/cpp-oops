#include<iostream>
#include <cmath>
using namespace std;

class Point{
    int x, y;
    friend int square_root(Point, Point);
    public:
        Point(int a, int b){
            x = a;
            y = b;
        }

        void displayPoint(){
            cout<<"The point is ("<<x<<", "<<y<<")"<<endl;
        }

};
int square_root(Point p1, Point p2){
    int d=(p1.x-p2.x)*(p1.x-p2.x) +(p1.y-p2.y)*(p1.y-p2.y);
    return sqrt(d);
}
//create a func (try use friend function) which takes 2 point objects and compute the distance (use sqrt function)
int main(){
    Point p(1, 1);
    p.displayPoint();

    Point q(4, 6);
    q.displayPoint();
    cout<<square_root(p,q);
    return 0;
}
