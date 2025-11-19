#include <iostream>
using namespace std;

template <typename T, int size> // Non-type parameter `size`
class Array
{
    T array[size];

    public:
    void set(int index, T value)
    {
        if(index >= 0 && index < size)
        {
            array[index] = value;
        }
    }
    T get(int index)
    {
        return (index >= 0 && index < size) ? array[index] : T();
    }
};
int main()
{
    Array<int ,5> intarray;
    intarray.set(0,10);
    intarray.set(1,20);
    cout<<"Array[0]: "<<intarray.get(0)<<endl;
    cout<<"Array[1]: "<<intarray.get(1)<<endl;
}
