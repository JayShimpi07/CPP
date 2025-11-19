#include<iostream>
using namespace std;

int square(int x)
{
    return x * x;
}
float square(float x)
{
    return x * x;
}
int main()
{
    cout<<square(5)<<endl;
    cout<<square(5.5f)<<endl;
}