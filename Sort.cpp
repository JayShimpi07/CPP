#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec = {60,50,40,30,20,10};

    sort(vec.begin(),vec.end());
    // sort(vec.begin(),vec.end(),greater<int>()); //for decending

    cout<<"Sorted Elements: "<<endl;
    for(int x : vec)
    cout<<x<<" ";
}