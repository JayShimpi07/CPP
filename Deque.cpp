#include<iostream>
#include<deque>
using namespace std;

int main()
{
    deque<int> dq = {10,20,30};
    dq.push_front(100);
    dq.push_back(200);
    cout<<"Deque elements: ";
    for(int x : dq)
    cout<<x<<" ";
    cout<<endl;
    cout<<"After popping: ";
    dq.pop_front();
    dq.pop_back();
    for(int x : dq)
    cout<<x<<' ';
}