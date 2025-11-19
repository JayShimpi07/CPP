#include<iostream>
using namespace std;

class Test
{
    public:
    int i;

    explicit Test(int x) : i(x) {}      //explicit conversion

    void show()
    {
        cout<<"Value = "<<i<<endl;
    }
};
int main()
{
    Test t(10);
    t.show();

}