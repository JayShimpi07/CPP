#include<iostream>
using namespace std;

int count = 0;
class num
{
    num()
    {
        count++;
        cout<<"This time Constructor is called for object number "<<count<<endl;
    }
    ~num()
    {
        cout<<"This time Destructor is called for object number "<<count<<endl;
        count--;
    }
};
int main()
{
    num n1();
}