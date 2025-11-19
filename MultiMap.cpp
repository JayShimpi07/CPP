#include<iostream>
#include<map>
using namespace std;

int main()
{
    multimap<int,string> MyMultiMap = {{1,"C++"},{1,"Python"},{1,"Java"}};

    for(auto pair : MyMultiMap)
    cout<<pair.first<<"->"<<pair.second<<endl;
}