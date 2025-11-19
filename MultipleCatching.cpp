#include<iostream>
using namespace std;

void checkValue(int value)
{
    try{
        if(value < 0)
            throw value;
        else if(value == 0)
            throw "Zero is not allowed";
        else
            cout<<"Value is Valid"<<endl;
    }
    catch(int e)
    {
        cout<<"Exception : Negative value "<<e<<" is not allowed"<<endl;
    }
    catch(const char* msg)
    {
        cout<<"Exception : "<<msg<<endl;
    }
}
int main()
{
    int num;
    cout<<"Enter the Value"<<endl;
    cin>>num;
    checkValue(num);
}