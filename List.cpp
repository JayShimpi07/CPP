#include <iostream>
#include <list>
using namespace std;

int main()
{
    list<int> lst = {10, 20, 30, 40};
    lst.push_front(100);
    lst.push_back(200);
    for (int x : lst)
        cout << x << " ";

    lst.remove(20);
    for (int x : lst)
    cout << x << " ";
}