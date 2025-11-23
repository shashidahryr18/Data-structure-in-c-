#include <bits/stdc++.h>
using namespace std;

int main() {
    int a[] = {1, 2, 4, 5, 6};
    int b[] = {2, 3, 5, 7};

    int n = sizeof(a) / sizeof(a[0]);
    int m = sizeof(b) / sizeof(b[0]);

    int i = 0, j = 0;

    cout << "Union: ";
    while (i < n && j < m) {
        if (a[i] < b[j]) {
            cout << a[i] << " ";
            i++;
        }
        else if (b[j] < a[i]) {
            cout << b[j] << " ";
            j++;
        }
        else {
            cout << a[i] << " ";
            i++;
            j++;
        }
    }
    while (i < n) cout << a[i++] << " ";
    while (j < m) cout << b[j++] << " ";

    cout << "\nIntersection: ";
    i = j = 0;
    while (i < n && j < m) {
        if (a[i] < b[j]) i++;
        else if (b[j] < a[i]) j++;
        else {
            cout << a[i] << " ";
            i++;
            j++;
        }
    }

    return 0;
}

