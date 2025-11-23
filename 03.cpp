#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {7, 10, 4, 3, 20, 15};
    int n = sizeof(arr) / sizeof(arr[0]);

    int k;
    cout << "Enter value of K: ";
    cin >> k;

    sort(arr, arr + n);

    cout << "Kth Minimum = " << arr[k - 1] << endl;
    cout << "Kth Maximum = " << arr[n - k] << endl;

    return 0;
}
