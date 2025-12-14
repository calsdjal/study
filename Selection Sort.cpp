#include <iostream>
using namespace std;

// Swap function template
template <class T>
void mySwap(T& a, T& b) {
    T temp = a;
    a = b;
    b = temp;
}

// Selection sort function template (descending order)
template <class T>
void mySort(T arr[], int len) {
    for (int i = 0; i < len; i++) {
        int maxIndex = i; // Assume the current position is the max
        for (int j = i + 1; j < len; j++) {
            if (arr[maxIndex] < arr[j]) {
                maxIndex = j; // Update maxIndex if a bigger element is found
            }
        }
        if (maxIndex != i) {
            // Swap the maximum element with the current position
            mySwap(arr[maxIndex], arr[i]);
        }
    }
}

// Function to print array elements
template <class T>
void printArray(T arr[], int len) {
    for (int i = 0; i < len; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    // Test integer array
    int intArr[] = {3, 7, 2, 9};
    int intLen = sizeof(intArr) / sizeof(intArr[0]);
    cout << "Original int array: ";
    printArray(intArr, intLen);

    mySort(intArr, intLen);
    cout << "Sorted int array (descending): ";
    printArray(intArr, intLen);

    // Test character array
    char charArr[] = "adercbgd";
    int charLen = sizeof(charArr) / sizeof(charArr[0]) - 1; // exclude null terminator
    cout << "Original char array: ";
    printArray(charArr, charLen);

    mySort(charArr, charLen);
    cout << "Sorted char array (descending): ";
    printArray(charArr, charLen);

    return 0;
}
