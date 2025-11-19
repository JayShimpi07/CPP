#include<iostream>
#include<climits>
using namespace std;

int main()
{
    int n;
    cout<<"Enter Size of an Array: "<<endl;
    cin>>n;

    int array[n];

    int maxNo = INT_MIN;
    int minNo = INT_MAX;

    for(int i=0; i<n; i++)
    {
        cin>>array[i];
        if(array[i]>=maxNo)
        {
            maxNo = array[i];
        }
        if(array[i]<=minNo)
        {
            minNo = array[i];
        }
    }
    cout<<"Maximun Number: "<<maxNo<<endl;
    cout<<"Minimun Number: "<<minNo<<endl;
    
}