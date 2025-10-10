#include <iostream>
using namespace std;

// Insertion Sort
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        // Move elements that are greater than key
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

// Selection Sort
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        // Find the minimum element in unsorted array
        for (int j = i + 1; j < n; j++) {
            if (arr[j] < arr[minIndex])
                minIndex = j;
        }

        // Swap the found minimum element with the first element
        swap(arr[minIndex], arr[i]);
    }
}

// Bubble Sort
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        // Last i elements are already in place
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1])
                swap(arr[j], arr[j + 1]);
        }
    }
}

// Function to print the array
void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++)
        cout << arr[i] << " ";
    cout << endl;
}

// Main Function
int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Original Array: ";
    printArray(arr, n);

    // Test Insertion Sort
    int insertionArr[n];
    copy(arr, arr + n, insertionArr);
    insertionSort(insertionArr, n);
    cout << "After Insertion Sort: ";
    printArray(insertionArr, n);

    // Test Selection Sort
    int selectionArr[n];
    copy(arr, arr + n, selectionArr);
    selectionSort(selectionArr, n);
    cout << "After Selection Sort: ";
    printArray(selectionArr, n);

    // Test Bubble Sort
    int bubbleArr[n];
    copy(arr, arr + n, bubbleArr);
    bubbleSort(bubbleArr, n);
    cout << "After Bubble Sort: ";
    printArray(bubbleArr, n);

    return 0;
}
