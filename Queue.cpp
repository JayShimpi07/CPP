#include<iostream>
#include<queue>
using namespace std;

int main()
{
    queue<int> qu;
    qu.push(10);
    qu.push(20);
    qu.push(30);
    cout<<"Front Element = "<<qu.front()<<endl;
    qu.pop();
    cout<<"Front element after pop operation = "<<qu.front();
}