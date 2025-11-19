#include<iostream>
using namespace std;

class Number
{
    int a;
    public:
    Number()
    {
        a=0;
    }
    Number(int num1)
    {
        a=num1;
    }
    Number(Number &obj)
    {
        cout<<"COPY CONSTRUCTOR CALLED"<<endl;
        a = obj.a;
    }
    void displayNumber()
    {
        cout<<"Number = "<<a<<endl;
    }
};
int main()
{
    Number obj1;
    obj1.displayNumber();
    Number obj2(79);
    obj2.displayNumber();
    Number obj3 = obj2;
    
    
}