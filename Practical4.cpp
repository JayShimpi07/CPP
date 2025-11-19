#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string filename = "example.txt";
    string inputData = "This is an example of writing and reading from a file in C++.";
    string outputData;

    // Create an output file and write data to it
    ofstream outFile(filename);  // Open file for writing
    if (!outFile) {
        cerr << "Error opening file for writing." << endl;
        return 1;
    }
    outFile << inputData << endl;  // Write data to the file
    outFile.close();               // Close the file after writing

    cout << "Data written to file: " << inputData << endl;

    // Open the file again as input and read the data
    ifstream inFile(filename);  // Open file for reading
    if (!inFile) {
        cerr << "Error opening file for reading." << endl;
        return 1;
    }
    getline(inFile, outputData);  // Read data from the file
    inFile.close();               // Close the file after reading

    cout << "Data read from file: " << outputData << endl;

    return 0;
}
