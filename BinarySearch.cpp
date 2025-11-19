#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec = {10,20,30,40,50,60};
    if(binary_search(vec.begin(), vec.end(), 30))
    {
        cout<<"Element Found"<<endl;
    }
    else
    {
        cout<<"Element not found"<<endl;
    }
}