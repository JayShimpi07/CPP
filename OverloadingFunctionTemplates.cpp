#include<iostream>
using namespace std;

template <typename T>
T multiply(T a, T b)
{
    return a * b;
}
int multiply(int a , int b)
{
    return a * b;
}
int main()
{
    cout<<"Generic Template Multiplication : "<<multiply(3.5,2.5)<<endl;
    cout<<"Overloaded Function Multiplication : "<<multiply(4,5)<<endl;

}