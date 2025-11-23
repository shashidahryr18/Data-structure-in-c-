#include <iostream>
using namespace std;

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
    int arr[] = {1, 15, 10};
    int n = sizeof(arr) / sizeof(arr[0]);
    int k = 6;

    sortArray(arr, n);

    int ans = arr[n - 1] - arr[0];
    int smallest = arr[0] + k;
    int largest  = arr[n - 1] - k;

    for (int i = 1; i < n; i++) {
        int minVal = (arr[i] - k < smallest) ? (arr[i] - k) : smallest;
        int maxVal = (arr[i - 1] + k > largest) ? (arr[i - 1] + k) : largest;

        if (minVal < 0) continue;
        int diff = maxVal - minVal;
        if (diff < ans) ans = diff;
    }

    cout << "Minimum possible difference = " << ans;

    return 0;
}

