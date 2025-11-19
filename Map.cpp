#include<iostream>
#include<map>
using namespace std;

int main()
{
    map<int,string> MyMap = {{1,"C++"},{2,"Python"},{3,"Java"}};

    for(auto pair : MyMap)
    cout<<pair.first<<"->"<<pair.second<<endl;

    MyMap[4]="JavaScript";
    cout<<MyMap[4]<<endl;
}