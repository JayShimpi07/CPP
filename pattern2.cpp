#include<iostream>
using namespace std;

//HOLLOW RECTANGLE PATTERN
int main()
{
    int rows, columns;
    cout<<"Enter Number of Rows: "<<endl;
    cin>>rows;
    cout<<"Enter Number of Columns: "<<endl;
    cin>>columns;

    for(int i=1; i<=rows; i++)
    {
        for(int j=1; j<=columns; j++)
        {
            if(i==1 || i==rows || j==1 || j==columns)
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }
        cout<<endl;
    }
}