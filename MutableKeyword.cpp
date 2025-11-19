#include<iostream>
using namespace std;

class Test
{
    public:
    mutable int i;

    Test(int x) : i(x) {}

    void modify() const 
    {
        i = 20;
    }
    void show() const 
    {
        cout<<"Value of i "<<i<<endl;
    }
};
int main()
{
    const Test t (10);
    t.modify();
    t.show();
}