#include<iostream>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec = {1,2,3,4,5};
    vec.push_back(6);

    cout<<"Vector Elements: ";
    for(int x : vec)
    cout<<x<<" ";
    cout<<endl;

    cout<<"After pop back: ";
    vec.pop_back();
    for(int x : vec)
    cout<<x<<" ";

}