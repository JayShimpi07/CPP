#include<iostream>
using namespace std;

template <typename T>
T findMax(T a, T b)
{
    if(a > b)
        return a;
    else
        return b;
}
int main()
{
    cout<<"Maximum between 10 and 20 is: "<<findMax(10,20)<<endl;
    cout<<"Maximum between 11.5 and 23.40 is: "<<findMax(11.5,23.40)<<endl;
    cout<<"Maximum between A and B is: "<<findMax('A','B')<<endl;
}
