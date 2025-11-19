#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

// Forward declaration for the friend class
class DisplayInfo;

class Student
{
private:
    string *name;
    int rollNumber;
    string studentClass;
    char division;
    string dob;
    string bloodGroup;
    string contactAddress;
    string telephone;
    string drivingLicense;
    static int count; // Static variable to count the number of students

public:
    // Default constructor
    Student()
    {
        name = new string("Unknown");
        rollNumber = 0;
        studentClass = "Unknown";
        division = 'U';
        dob = "Unknown";
        bloodGroup = "Unknown";
        contactAddress = "Unknown";
        telephone = "Unknown";
        drivingLicense = "Unknown";
        count++;
    }

    // Parameterized constructor
    Student(string n, int r, string sc, char d, string dob_, string bg, string addr, string tel, string dl)
    {
        name = new string(n);
        rollNumber = r;
        studentClass = sc;
        division = d;
        dob = dob_;
        bloodGroup = bg;
        contactAddress = addr;
        telephone = tel;
        drivingLicense = dl;
        count++;
    }

    // Copy constructor
    Student(const Student &other)
    {
        name = new string(*other.name);
        rollNumber = other.rollNumber;
        studentClass = other.studentClass;
        division = other.division;
        dob = other.dob;
        bloodGroup = other.bloodGroup;
        contactAddress = other.contactAddress;
        telephone = other.telephone;
        drivingLicense = other.drivingLicense;
        count++;
    }

    // Destructor
    ~Student()
    {
        delete name; // Free dynamically allocated memory
        count--;
    }

    // Static member function
    static int getCount()
    {
        return count;
    }

    // Inline function to display student information
    inline void display() const
    {
        cout << "Name: " << *name << "\nRoll Number: " << rollNumber
             << "\nClass: " << studentClass << "\nDivision: " << division
             << "\nDate of Birth: " << dob << "\nBlood Group: " << bloodGroup
             << "\nContact Address: " << contactAddress << "\nTelephone: " << telephone
             << "\nDriving License: " << drivingLicense << endl;
    }

    // Friend class declaration
    friend class DisplayInfo;

    // Member function using this pointer
    void updateTelephone(const string &newTel)
    {
        this->telephone = newTel;
    }

    // Exception handling: validate telephone number
    void validateTelephone() const
    {
        if (telephone.length() != 10)
        {
            throw invalid_argument("Invalid telephone number! Must be 10 digits.");
        }
    }
};

// Initializing static member variable
int Student::count = 0;

// Friend class to display student's private information
class DisplayInfo
{
public:
    void showPrivateData(const Student &student)
    {
        cout << "\nDisplaying from Friend Class:\n";
        cout << "Name: " << *student.name << "\nRoll Number: " << student.rollNumber << endl;
    }
};

int main()
{
    try
    {
        // Dynamically creating objects using new
        Student *student1 = new Student("John Doe", 101, "10th", 'A', "01-01-2004", "O+", "123 Street", "1234567890", "DL123456");
        Student student2("Jane Smith", 102, "12th", 'B', "15-02-2003", "A+", "456 Avenue", "0987654321", "DL654321");

        // Using copy constructor
        Student student3 = student2;

        // Display information
        student1->display();
        student2.display();
        student3.display();

        // Using friend class to access private data
        DisplayInfo di;
        di.showPrivateData(student2);

        // Testing the 'this' pointer by updating telephone
        student1->updateTelephone("1122334455");
        cout << "\nAfter updating telephone:\n";
        student1->display();

        // Validating telephone number (with exception handling)
        student1->validateTelephone(); // Valid
        student2.validateTelephone();  // Valid
        student3.validateTelephone();  // Valid

        // Show count of students
        cout << "\nTotal number of students: " << Student::getCount() << endl;

        // Deleting dynamically allocated memory
        delete student1;

        // Checking student count after deletion
        cout << "\nTotal number of students after deletion: " << Student::getCount() << endl;
    }
    catch (const invalid_argument &e)
    {
        cerr << "Error: " << e.what() << endl;
    }
    catch (...)
    {
        cerr << "An unexpected error occurred!" << endl;
    }

    return 0;
}
