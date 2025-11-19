#include<iostream>
using namespace std;

class Point
{
    int x,y;
    public:
    Point(int a, int b)       //Parameterized Constructor
    {
        x = a;
        y = b;
    }
    void displayPoint()
    {
        cout<<"Co-ordinates = "<<"("<<x<<","<<y<<")"<<endl;
    }
};
int main()
{
    Point p1(2,3);
    p1.displayPoint();
    Point p2(5,6);
    p2.displayPoint();

    return 0;
}