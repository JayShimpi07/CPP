#include<iostream>
using namespace std;

void divide(int a, int b)
{
    try{
        if(b==0){
            throw "Division by zero error";
        }
        cout<<"Result = "<<a/b<<endl;
    }
    catch (const char* msg){
        cout<<"Exception : "<<msg<<endl;
    }
}
int main()
{
    int num1, num2;
    cout<<"Enter first No. "<<endl;
    cin>>num1;
    cout<<"Enter second No. "<<endl;
    cin>>num2;
    divide(num1,num2);
}