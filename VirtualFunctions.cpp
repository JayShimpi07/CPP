#include<iostream>
using namespace std;

class Base_class
{
    
    public:
    int var_base;
    
    virtual void display()
    {
        cout<<"Displaying Base Class Variable var_base "<<var_base<<endl;
    }
};
class Derived_Class : public Base_class
{
    public:
    int var_derived;
    void display()
    {
        cout<<"Displaying Base Class Variable var_base "<<var_base<<endl;
        cout<<"Displaying Derived Class Variable var_derived "<<var_derived<<endl;
    }
};
int main()
{
    Base_class base_obj;
    Derived_Class derived_obj;
    Base_class *base_class_pointer;
    base_class_pointer = & derived_obj; //Pointing base class pointer to derived class
    base_class_pointer -> var_base = 79;
    base_class_pointer -> display();
    //base_class_pointer -> var_derived = 179 --- this will throw an error

    Derived_Class *derived_class_pointer;
    derived_class_pointer = & derived_obj;
    derived_class_pointer->var_derived=179;
    derived_class_pointer->var_base=0007;
    derived_class_pointer->display();
    

}