#include<iostream>
using namespace std;

class Complex
{
    int a,b;
    public:
    Complex(void);      //Constructor Declaration

    void printNumber()
    {
        cout<<"Complex Number is: "<<a<<" + "<<b<<"i"<<endl;
    }
};

Complex :: Complex(void)        //Default Constructor
{
    a = 10;
    b = 20;
}
int main()
{
    Complex c1,c2,c3;
    c1.printNumber();
    c2.printNumber();
    c3.printNumber();

    return 0;
}
