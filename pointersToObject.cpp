#include<iostream>
using namespace std;

class Complex
{
    int real, imaginary;
    public:
    void setData(int a, int b)
    {
        real = a;
        imaginary = b;
    }
    void getData()
    {
        cout<<"The Real Part is: "<<real<<endl;
        cout<<"The Imaginary Part is: "<<imaginary<<endl;
    }
};
int main()
{
    // Complex c;
    // Complex *ptr = &c;
    Complex *ptr = new Complex;
    // (*ptr).setData(10,20); is exactly same as:
    ptr -> setData(1,54);
    // (*ptr).getData(); is as good as:
    ptr -> getData();

    //ARRAY OF OBJECTS
    Complex *ptr1 = new Complex[4];
    ptr1 -> setData(23,54);
    ptr1 ->getData();

    return 0;
}