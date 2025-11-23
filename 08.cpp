#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {-2, -3, 4, -1, -2, 1, 5, -3};
    int n = sizeof(arr) / sizeof(arr[0]);

    int maxEndingHere = 0;
    int maxSoFar = INT_MIN;

    for (int i = 0; i < n; i++) {
        maxEndingHere += arr[i];

        if (maxSoFar < maxEndingHere)
            maxSoFar = maxEndingHere;

        if (maxEndingHere < 0)
            maxEndingHere = 0;
    }

    cout << "Maximum subarray sum = " << maxSoFar;

    return 0;
}

