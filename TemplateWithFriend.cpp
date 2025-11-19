#include<iostream>
using namespace std;

template <typename T>
class Box
{
    T data;
    public:
    Box(T d) : data(d) {};
    friend void show(Box<T>& b)
    {
        cout<<"Friend Access : "<<b.data;
    }
};
int main()
{
    Box<int> intBox(100);
    show(intBox);
    return 0;
}