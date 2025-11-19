#include<iostream>
using namespace std;

void safeFunction() noexcept
{
    cout<<"This function guarantees no exception"<<endl;
}
void riskyFunction() throw(int)
{
    throw 10;
}
int main()
{
    safeFunction();
    try{
        riskyFunction();
    }
    catch(int e)
    {
        cout<<"Caught Exception :"<<e<<endl; 
    }
}