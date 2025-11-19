#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec = {23,54,6,2,4,5,76,45,88};

    cout<<"Using input iterator : ";
    for(auto it = vec.begin(); it != vec.end(); ++it)
    {
        cout<<*it<<" ";
    }
}
