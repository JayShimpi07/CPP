#include<iostream>
#include<math.h>
using namespace std;

class simpleCalculator{
    int a, b;
    public:
    void getDataSimple()
    {
        cout<<"Enter First Number: "<<endl;
        cin>>a;
        cout<<"Enter Second Number: "<<endl;
        cin>>b;
    }
    void performOperationsSimple()
    {
        cout<<"ADDITION: "<<a+b<<endl;
        cout<<"SUBSTRACTION: "<<a-b<<endl;
        cout<<"MULTIPLICATION: "<<a*b<<endl;
        cout<<"DIVISION: "<<a/b<<endl;
    }

};
class scientificCalculator{
    int a, b;
    public:
    void getDataScientific()
    {
        cout<<"Enter First Number: "<<endl;
        cin>>a;
        cout<<"Enter Second Number: "<<endl;
        cin>>b;
    }
    void performOperationsScientific()
    {
        cout<<"cos("<<a<<") = "<<cos(a)<<endl;
        cout<<"sin("<<a<<") = "<<sin(a)<<endl;
        cout<<"tan("<<a<<") = "<<tan(a)<<endl;
        cout<<"exp("<<a<<") = "<<exp(a)<<endl;
    }

};
class hybridCalculator : public simpleCalculator, public scientificCalculator
{

};
int main()
{
    hybridCalculator calci;
    calci.getDataSimple();
    calci.performOperationsSimple();
    calci.getDataScientific();
    calci.performOperationsScientific();
    
    return 0;

}