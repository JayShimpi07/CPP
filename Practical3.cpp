#include <iostream>
#include <string>
#include <stdexcept>
using namespace std;

// Base class for publication
class Publication {
protected:
    string title;
    float price;

public:
    // Default constructor
    Publication() : title(""), price(0.0) {}

    // Method to input publication details
    virtual void getData() {
        cout << "Enter title: ";
        cin.ignore();  // Ignore newline from previous input
        getline(cin, title);
        cout << "Enter price: ";
        cin >> price;
        if (price < 0) {
            throw invalid_argument("Price cannot be negative.");
        }
    }

    // Method to display publication details
    virtual void displayData() const {
        cout << "Title: " << title << "\nPrice: " << price << endl;
    }

    // Method to reset data to zero
    void reset() {
        title = "N/A";
        price = 0.0;
    }
};

// Derived class for Book
class Book : public Publication {
private:
    int pageCount;

public:
    // Default constructor
    Book() : pageCount(0) {}

    // Method to input book details
    void getData() override {
        Publication::getData();  // Call base class getData
        cout << "Enter page count: ";
        cin >> pageCount;
        if (pageCount < 0) {
            throw invalid_argument("Page count cannot be negative.");
        }
    }

    // Method to display book details
    void displayData() const override {
        Publication::displayData();  // Call base class displayData
        cout << "Page Count: " << pageCount << endl;
    }

    // Method to reset book data to zero
    void reset() {
        Publication::reset();  // Reset base class data
        pageCount = 0;
    }
};

// Derived class for Tape
class Tape : public Publication {
private:
    float playingTime;

public:
    // Default constructor
    Tape() : playingTime(0.0) {}

    // Method to input tape details
    void getData() override {
        Publication::getData();  // Call base class getData
        cout << "Enter playing time (in minutes): ";
        cin >> playingTime;
        if (playingTime < 0) {
            throw invalid_argument("Playing time cannot be negative.");
        }
    }

    // Method to display tape details
    void displayData() const override {
        Publication::displayData();  // Call base class displayData
        cout << "Playing Time: " << playingTime << " minutes" << endl;
    }

    // Method to reset tape data to zero
    void reset() {
        Publication::reset();  // Reset base class data
        playingTime = 0.0;
    }
};

int main() {
    Book book;
    Tape tape;

    // Handling exceptions for book
    try {
        cout << "\nEnter book details:\n";
        book.getData();
    } catch (const invalid_argument& e) {
        cerr << "Exception: " << e.what() << "\nResetting book data to zero values." << endl;
        book.reset();
    }

    // Handling exceptions for tape
    try {
        cout << "\nEnter tape details:\n";
        tape.getData();
    } catch (const invalid_argument& e) {
        cerr << "Exception: " << e.what() << "\nResetting tape data to zero values." << endl;
        tape.reset();
    }

    // Display book and tape data
    cout << "\nDisplaying book details:\n";
    book.displayData();

    cout << "\nDisplaying tape details:\n";
    tape.displayData();

    return 0;
}
