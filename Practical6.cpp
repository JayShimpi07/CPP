#include <iostream>
#include <vector>
#include <algorithm>
#include <string>

using namespace std;

// Define the Item structure
struct Item {
    int code;
    string name;
    float cost;
    int quantity;

    // Display function for an item
    void display() const {
        cout << "Item Code: " << code << ", Name: " << name
             << ", Cost: " << cost << ", Quantity: " << quantity << endl;
    }
};

// Comparison function to sort items by cost
bool compareByCost(const Item &a, const Item &b) {
    return a.cost < b.cost;  // Sort in ascending order of cost
}

// Search function to find item by code
bool findByCode(const Item &item, int code) {
    return item.code == code;
}

int main() {
    vector<Item> items;

    // Input: Adding items to the vector
    items.push_back({101, "Pen", 5.5, 100});
    items.push_back({102, "Notebook", 20.0, 50});
    items.push_back({103, "Pencil", 2.0, 200});
    items.push_back({104, "Eraser", 1.5, 300});

    cout << "Original Item List:\n";
    for (const auto &item : items) {
        item.display();
    }

    // Sorting items by cost
    sort(items.begin(), items.end(), compareByCost);
    cout << "\nSorted Item List by Cost:\n";
    for (const auto &item : items) {
        item.display();
    }

    // Searching for an item by code
    int searchCode;
    cout << "\nEnter Item Code to Search: ";
    cin >> searchCode;

    auto it = find_if(items.begin(), items.end(), 
                      [searchCode](const Item &item) { return findByCode(item, searchCode); });

    if (it != items.end()) {
        cout << "\nItem Found:\n";
        it->display();
    } else {
        cout << "\nItem with code " << searchCode << " not found.\n";
    }

    return 0;
}
