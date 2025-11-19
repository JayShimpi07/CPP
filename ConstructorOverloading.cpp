#include<iostream>
using namespace std;

class Complex
{
    int a,b,c;
    public:
    Complex()
    {
        a=0;
        b=0;
    }
    Complex(int x, int y)
    {
        a=x;
        b=y;
    }
    Complex(int x)
    {
        a=x;
        b=0;
    }
    
    void printNumber()
    {
        cout<<"Complex Number is: "<<a<<" + "<<b<<"i"<<endl;
    }
};
int main()
{
    Complex c1;
    c1.printNumber();
    Complex c2(6,3);
    c2.printNumber();
    Complex c3(9);
    c3.printNumber();
}