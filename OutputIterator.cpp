#include<iostream>
#include<iterator>
#include<vector>
using namespace std;

int main()
{
    vector<int> vec = {23,54,6,2,4,5,76,45,88};

    ostream_iterator<int> output(cout, " ");

    cout<<"Using output iterator: "<<endl;
    copy(vec.begin(),vec.end(),output);
}