#include<iostream>
#include<unordered_map>
using namespace std;

int main()
{
    unordered_map<int,string> uMap = {{10,"C++"},{7,"Python"},{12,"Java"}};

    for(auto pair : uMap)
    cout<<pair.first<<"->"<<pair.second<<endl;
}