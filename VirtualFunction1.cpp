#include<iostream>
using namespace std;

class Device
{
    public:
    
    virtual void specifications()
    {
        cout<<"Device Specifications: "<<endl;
    }
};
class Smartphone : public Device
{
    void specifications() override
    {
        cout<<"Smartphone Specifications with 8 GB RAM"<<endl;
    }
};
class Laptop : public Device 
{
    void specifications() override
    {
        cout<<"Laptop Specifications with 16 GB RAM"<<endl;
    }
};
int main()
{
    Device * devicePtr;

    Smartphone phone;
    Laptop lapi;

    devicePtr = &phone;
    devicePtr->specifications();

    devicePtr = &lapi;
    devicePtr->specifications();


}