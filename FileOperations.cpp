#include<iostream>
#include<fstream>
#include<cstring>
#include<sys/stat.h>
using namespace std;

bool fileExists(const char* filename)
{
    struct stat buffer;
    return (stat(filename, &buffer) == 0);
}
int main()
{
    //Writing data to a file
    ofstream outFile("example.txt"); //Creates a file and open it for writing
    if(!outFile)
    {
        cerr<<"Error in Creating a File"<<endl;
        return 1;
    }
    outFile<<"Hello, This is a Text File"<<endl; //Writing data to file 
    outFile<<"We are demonstrating file operations in c++"<<endl;

    cout<<"File Created and written Successfully"<<endl;
    outFile.close();

    //Reading data from the file 

    ifstream inFile("example.txt"); //opening file for reading
    if(!inFile)
    {
        cerr<<"Error in opening a file for reading";
        return 1;
    }
    string line;
    cout<<"Reading from a file..."<<endl;

    while(getline(inFile,line))
    {
        cout<<line<<endl;
    }
    inFile.close();

    //Appending data to a file

    ofstream appendFile("example.txt", ios::app); //opening file in append mode

    if(!appendFile)
    {
        cerr<<"Error in opening file for appending"<<endl;
        return 1;
    }
    appendFile<<"This line is appended to the file"<<endl;

    cout<<"Data appended to the file successfully"<<endl;
    appendFile.close();

    //Deleting a file

    // const char* filename = "example.txt";
    // if(remove(filename)==0)
    // {
    //     cout<<"File deleted successfully"<<endl;
    // }
    // else
    // {
    //     cerr<<"Error in deleting a file"<<endl; 
    // }

    // //Renaming a file

    // const char* oldFileName = "example.txt";
    // const char* newFileName = "JAY_SHIMPI";

    // if(rename(oldFileName,newFileName) == 0)
    // {
    //     cout<<"File Renamed Successfully"<<endl;
    // }
    // else
    // {
    //     cerr<<"Error in Renaming a file"<<endl;
    // }

    //File exists check 
    const char* filename = "example.txt";
    if(fileExists(filename))
    {
        cout<<"File is Exists";
    }
    else
    {
        cout<<"File doesn't Exists";
    }
}