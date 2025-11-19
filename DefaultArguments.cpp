#include<iostream>
using namespace std;

class Simple
{
    int data1, data2, data3;
    public:
    Simple(int a, int b=23, int c=78)
    {
        data1 = a;
        data2 = b;
        data3 = c;
    }
    void displayData()
    {
        cout<<"The Value of Data1 = "<<data1<<endl
        <<"The Value of Data2 = "<<data2<<endl
        <<"The Value of Data3 = "<<data3<<endl;
    }
};
int main()
{
    Simple s1(10);
    s1.displayData();
}