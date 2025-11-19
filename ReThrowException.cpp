#include<iostream>
using namespace std;

void functionA ()
{
    try{
        throw "An error occurred in function A ";
    }
    catch(...)
    {
        cout<<"Handling in function A. Re-throwing an exception"<<endl;
        throw; //Re-throwing an exception;
    }
}
int main()
{
    try{
        functionA();

    }
    catch(const char* msg)
    {
        cout<<"Caught in main: "<<msg<<endl;
    }
}