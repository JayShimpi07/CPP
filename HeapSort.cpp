#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int main()
{
    vector<int> arr = {23,54,6,2,4,5,76,45,88};

    cout<<"Original Array : ";
    for(int x : arr)
    cout<<x<<" ";
    cout<<endl;

    make_heap(arr.begin(),arr.end());

    cout<<"Heap Array : ";
    for(int x : arr)
    cout<<x<<" ";
    cout<<endl;

    sort_heap(arr.begin(),arr.end());

    cout<<"Sorted Array : ";
    for(int x : arr)
    cout<<x<<" ";
    cout<<endl;

}