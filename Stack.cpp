#include<iostream>
#include<stack>
using namespace std;

int main()
{
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    cout<<"Top Element = "<<st.top()<<endl;
    st.pop();
    cout<<"Top element after pop operation = "<<st.top();
}