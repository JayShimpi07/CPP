#include <iostream>
using namespace std;

class Demo
{
public:
    Demo()
    {
        cout << "Constructor Called" << endl;
        throw "Exception in constructor";
    }
    ~Demo()
    {
        cout << "Destructor Called" << endl;
    }
};
int main()
{
    try
    {
        Demo obj;
    }
    catch (const char *msg)
    {
        cout << "Caught Exception : " << msg << endl;
    }
}