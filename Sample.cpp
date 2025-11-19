// #include<iostream>
// using namespace std;

// class Complex
// {
//     public:
//     double real;
//     double imag;

//     Complex()
//     {
//         real=0;
//         imag=0;
//     }
//     Complex(int x, int y)
//     {
//         real=x;
//         imag=y;
//     }
//     Complex operator +(Complex c)
//     {
//         Complex temp;
//         temp.real = real + c.real;
//         temp.imag = imag + c.imag;
//         return temp;
//     }
//     Complex operator *(Complex c)
//     {
//         Complex temp;
//         temp.real = real * c.real;
//         temp.imag = imag * c.imag;
//         return temp;
//     }
//     friend istream& operator >>(istream& input, Complex& obj);
//     friend ostream& operator <<(ostream& output, Complex& obj);

// };
// istream& operator >> (istream& input, Complex& obj)
// {

// }

// #include<iostream>
// #include<map>
// #include<string>
// using namespace std;

// int main()
// {
//     map<string, int>statePopulation;
//     statePopulation["Maharashtra"]=75836393;
//     statePopulation["Madhya Pradesh"]=9475474;
//     statePopulation["Uttar Pradesh"]=674754;

//     string statename;

//     cout<<"Enter State Name to display population: "<<endl;
//     getline(cin,statename);

//     auto it = statePopulation.find(statename);

//     if(it != statePopulation.end())
//     {
//         cout<<"State Name "<<statename<<" and Population "<<it->second<<endl;
//     }
//     else
//     {
//         cout<<"The state "<<statename<<" is not found in the database"<<endl;
//     }
// }

// #include <iostream>
// #include <string>
// using namespace std;

// class Student {
//     string name, rollNo, className, division, dob, bloodGroup, address, phone, license;
//     static int count;

// public:
//     Student() : name("Unknown"), rollNo("0"), className("Unknown"), division("Unknown"),
//                 dob("Unknown"), bloodGroup("Unknown"), address("Unknown"), phone("Unknown"), license("Unknown") {
//         count++;
//     }

//     Student(const Student &s) {
//         name = s.name;
//         rollNo = s.rollNo;
//         className = s.className;
//         division = s.division;
//         dob = s.dob;
//         bloodGroup = s.bloodGroup;
//         address = s.address;
//         phone = s.phone;
//         license = s.license;
//         count++;
//     }

//     ~Student() {
//         count--;
//     }

//     inline void setData() {
//         cout << "Enter Name: "; cin >> name;
//         cout << "Enter Roll No: "; cin >> rollNo;
//         cout << "Enter Class: "; cin >> className;
//         cout << "Enter Division: "; cin >> division;
//         cout << "Enter DOB: "; cin >> dob;
//         cout << "Enter Blood Group: "; cin >> bloodGroup;
//         cout << "Enter Address: "; cin >> address;
//         cout << "Enter Phone: "; cin >> phone;
//         cout << "Enter License: "; cin >> license;
//     }

//     inline void displayData() const {
//         cout << "\nName: " << name << "\nRoll No: " << rollNo << "\nClass: " << className
//              << "\nDivision: " << division << "\nDOB: " << dob << "\nBlood Group: " << bloodGroup
//              << "\nAddress: " << address << "\nPhone: " << phone << "\nLicense: " << license << endl;
//     }

//     static void showCount() {
//         cout << "Total students: " << count << endl;
//     }

//     friend class SchoolAdmin;
// };

// int Student::count = 0;

// class SchoolAdmin {
// public:
//     void updateStudent(Student &s) {
//         cout << "\nUpdating student information...\n";
//         s.setData();
//     }
// };

// int main() {
//     try {
//         Student *s1 = new Student();
//         s1->setData();
//         Student s2(*s1);  // Copy constructor
//         SchoolAdmin admin;
//         admin.updateStudent(s2); // Friend class example

//         cout << "\nDisplaying Student 1 Data:";
//         s1->displayData();
//         cout << "\nDisplaying Student 2 Data (Copied and Updated):";
//         s2.displayData();

//         Student::showCount();
//         delete s1;
//         Student::showCount();

//     } catch (bad_alloc &e) {
//         cout << "Memory allocation failed: " << e.what() << endl;
//     }
//     return 0;
// }

#include <iostream>
using namespace std;

class Complex
{
    double real;
    double imag;

public:
    Complex()
    {
        real = 0;
        imag = 0;
    }
    Complex(int x, int y)
    {
        real = x;
        imag = y;
    }
    Complex operator+(const Complex &other) const
    {
        return Complex(real + other.real, imag + other.imag);
    }
    Complex operator*(const Complex &other) const
    {
        return Complex(real * other.real - imag * other.imag, real * other.imag + imag * other.real);
    }

    friend ostream &operator<<(ostream &os, Complex c)
    {
        os << c.real;
        if (c.imag >= 0)
        {
            os << " + " << c.imag << "i";
        }
        else
        {
            os << " - " << -c.imag << "i";
        }
        return os;
    }
    friend istream &operator>>(istream &is, Complex c)
    {
        cout << "Enter Real Part: " << endl;
        is >> c.real;
        cout << "Enter Imaginary Part: " << endl;
        is >> c.imag;
        return is;
    }
};
int main()
{
    Complex c1, c2;
    cout << "Enter first complex number: "<<endl;
    cin>>c1;
    cout<<"Enter second complex number: "<<endl;
    cin>>c2;
    
}