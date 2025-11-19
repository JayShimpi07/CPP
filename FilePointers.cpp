#include<iostream>
#include<fstream>
using namespace std;

int main()
{
    fstream file;
    file.open("sample.txt", ios::out | ios::in | ios::trunc);
    if(!file)
    {
        cerr<<"Error opening in file"<<endl;
        return 1;
    }
    //writing to file
    file<<"This , is a demo file"<<endl;
    cout<<"Data written to a file"<<endl;

    //Move output pointer to the 7th position from the beginning
    file.seekp(7,ios::beg);
    file<<"file pointer example"<<endl;

    //Reset pointers and move file content
    file.seekg(0,ios::beg);
    //Reading file content
    string content;
    while(getline(file,content))
    {
        cout<<content<<endl;
    }
    //Get the current pointer positions
    cout<<"Current position of get (read) pointer: "<<file.tellg()<<endl;
    cout<<"Current position of put (write) pointer: "<<file.tellp()<<endl;

}