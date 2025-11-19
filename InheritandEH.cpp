#include<iostream>
using namespace std;

class BaseException
{
    public:
    virtual void message() const
    {
        cout<<"Base class exception occurred"<<endl;
    }
};
class DerivedException : public BaseException
{
    public:
    void message() const override{
        cout<<"Derived class exception occurred"<<endl;
    }
};
void throwException(bool isDerived)
{
    if(isDerived)
        throw DerivedException();
    else
        throw BaseException();
}
int main()
{
    try{
        throwException(true);
    }
    catch(const BaseException& e)
    {
        e.message();
        
    }
}