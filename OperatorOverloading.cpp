#include<iostream>
using namespace std;

class Complex
{
    public:
    double real;
    double imag;

    Complex(double r=0, double i=0) : real(r), imag(i) {} //default constructor
 
    //Overload + operator
    Complex operator + (const Complex& obj)
    {
        Complex temp;
        temp.real = this-> real + obj.real; //adding real part
        temp.imag = this-> imag + obj.imag; //adding imag part
        return temp;
    }
    void display() const{
        cout<<real<<" + "<<imag<<"i"<<endl;
    }
};
int main()
{
    Complex c1(2.3,5.6);
    Complex c2(1.2,3.4);
    Complex c3 = c1 + c2;
    cout<<"Complex 1: ";
    c1.display();
    cout<<"Complex 2: ";
    c2.display();
    cout<<"Addition : ";
    c3.display();

}