#include <iostream>
using namespace std;

// Function template for swapping
template <class T>
void swapValues(T &a, T &b) {
    T temp = a;
    a = b;
    b = temp;
}

// Function template for sorting
template <class T>
void sortArray(T arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                swapValues(arr[i], arr[j]);
            }
        }
    }
}

int main() {
    int a = 10, b = 20;

    cout << "Before swapping: " << a << " " << b;

    swapValues(a, b);

    cout << "\nAfter swapping: " << a << " " << b;

    int arr[] = {5, 2, 8, 1, 3};
    int n = 5;

    sortArray(arr, n);

    cout << "\nSorted array: ";

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    return 0;
}