#include<iostream>
#include<set>
using namespace std;

int main()
{
    set<int> s = {100,300,500,200,200};
    s.insert(50);
    for(int x : s)
    cout<<x<<" ";
}