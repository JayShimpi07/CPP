#include<iostream>
using namespace std;

class Complex
{
    public:
    double real;
    double imag;

    Complex(double r=0, double i=0) : real(r), imag(i) {} //default constructor
 
    //Overload - operator
    Complex operator -()
    {
        return Complex(-real, -imag);
    }
    
    void display() const{
        cout<<real<<" + "<<imag<<"i"<<endl;
    }
};
int main()
{
    Complex c1(4.5,3.3);
    Complex c2 = -c1;
    c1.display();
    c2.display();
}