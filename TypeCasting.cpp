// #include<iostream>
// using namespace std;

// int main()
// {
//     float f = 3.14;
//     //int i = f;          //Implicit Type Casting
//     int i = (int)f;       //Explicit Type Casting

//     cout<<"Float Value = "<<f<<endl;
//     cout<<"Integer Value = "<<i<<endl;
// }

//Unintended Conversions
#include<iostream>
using namespace std;

class Test
{
    public:
    int i;

    Test(int x=0) : i(x) {}

    operator int()
    {
        return i; 
    };
};
int main()
{
    Test t(5);
    int i = t;
    cout<<"Value = "<<i<<endl;
}