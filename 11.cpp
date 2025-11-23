#include <iostream>
using namespace std;

// Simple bubble sort
void sortArray(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    int arr[] = {12, 4, 7, 9, 2, 23, 25, 41, 30, 40, 28, 42, 30, 44, 48, 43, 50};
    int n = sizeof(arr) / sizeof(arr[0]);
    int m = 7; // Number of students

    if (m > n) {
        cout << "Not enough packets.";
        return 0;
    }

    sortArray(arr, n); // Sort packets

    int minDiff = arr[n-1] - arr[0]; // Initialize max difference

    for (int i = 0; i + m - 1 < n; i++) {
        int diff = arr[i + m - 1] - arr[i];
        if (diff < minDiff)
            minDiff = diff;
    }

    cout << "Minimum difference = " << minDiff;

    return 0;
}

