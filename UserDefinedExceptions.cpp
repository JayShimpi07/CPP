#include<iostream>
#include<exception>
using namespace std;

class MyException : public exception
{
    public:
    const char* what() const noexcept override
    {
        return "User-Defined Exception Occurred";
    }
};
void checkValue(int value)
{
    if(value < 0)
    throw MyException();
}
int main()
{
    try{
        checkValue(-1);
    }
    catch(const MyException& e)
    {
        cout<<e.what()<<endl;
    }
}