#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main()
{
    vector<int> v1 = {10,20,30};
    vector<int> v2 = {20,30,40};
    vector<int> result(6);

    auto it = set_union(v1.begin(),v1.end(),v2.begin(),v2.end(),result.begin());
    result.resize(it - result.begin());

    for(int x : result)
    cout<<x<<" ";
}