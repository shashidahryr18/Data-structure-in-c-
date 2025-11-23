#include <iostream>
using namespace std;

void threeWayPartition(int arr[], int n, int pivot) {
    int low = 0, mid = 0, high = n - 1;
    while (mid <= high) {
        if (arr[mid] < pivot) swap(arr[low++], arr[mid++]);
        else if (arr[mid] > pivot) swap(arr[mid], arr[high--]);
        else mid++;
    }
}

int main() {
    int arr[] = {1, 2, 3, 2, 4, 1, 3};
    int n = sizeof(arr)/sizeof(arr[0]);
    int pivot = 2;
    threeWayPartition(arr, n, pivot);
    cout << "Array after partition: ";
    for(int i=0;i<n;i++) cout<<arr[i]<<" ";
    return 0;
}

