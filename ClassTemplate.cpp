#include<iostream>
using namespace std;

template <typename T>
class Calculator
{
    public:
    T a,b;

    Calculator(T x, T y) : a(x), b(y) {};

    T add() { return a+b; };
    T substract() { return a-b;};
    
};
int main()
{
    Calculator<int> intCalci(10,5);
    cout<<"Integer Addition = "<<intCalci.add()<<endl;
    cout<<"Integer Substraction = "<<intCalci.substract()<<endl;

    Calculator<float> floatCalci(111.6780,534.666);
    cout<<"Float Addition = "<<floatCalci.add()<<endl;
    cout<<"Float Substraction = "<<floatCalci.substract()<<endl;

}