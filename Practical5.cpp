#include <iostream>
using namespace std;

// Template function for selection sort
template <typename T>
void selectionSort(T arr[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        int minIndex = i;

        // Find the minimum element in the unsorted part of the array
        for (int j = i + 1; j < size; ++j) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }

        // Swap the found minimum element with the first element
        if (minIndex != i) {
            T temp = arr[i];
            arr[i] = arr[minIndex];
            arr[minIndex] = temp;
        }
    }
}

// Template function to display the array
template <typename T>
void displayArray(T arr[], int size) {
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Integer array
    int intArray[] = {64, 25, 12, 22, 11};
    int intSize = sizeof(intArray) / sizeof(intArray[0]);

    // Float array
    float floatArray[] = {64.5, 25.2, 12.8, 22.4, 11.1};
    int floatSize = sizeof(floatArray) / sizeof(floatArray[0]);

    // Sorting and displaying integer array
    cout << "Original Integer Array: ";
    displayArray(intArray, intSize);
    selectionSort(intArray, intSize);
    cout << "Sorted Integer Array: ";
    displayArray(intArray, intSize);

    // Sorting and displaying float array
    cout << "\nOriginal Float Array: ";
    displayArray(floatArray, floatSize);
    selectionSort(floatArray, floatSize);
    cout << "Sorted Float Array: ";
    displayArray(floatArray, floatSize);

    return 0;
}
