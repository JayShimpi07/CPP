#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec = {24,65,83,92,14,76,3};

    cout<<"Minimum Element = "<<*min_element(vec.begin(),vec.end())<<endl;
    cout<<"Maximum Element = "<<*max_element(vec.begin(),vec.end());
}