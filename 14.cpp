#include <iostream>
using namespace std;

int minSwaps(int arr[], int n, int k) {
    int count = 0;
    for(int i=0;i<n;i++) if(arr[i]<=k) count++;

    int bad = 0;
    for(int i=0;i<count;i++) if(arr[i]>k) bad++;

    int ans = bad;
    for(int i=0,j=count;j<n;i++,j++){
        if(arr[i]>k) bad--;
        if(arr[j]>k) bad++;
        if(bad<ans) ans=bad;
    }
    return ans;
}

int main() {
    int arr[] = {2, 1, 5, 6, 3};
    int n = sizeof(arr)/sizeof(arr[0]);
    int k = 3;
    cout<<"Minimum swaps = "<<minSwaps(arr,n,k);
    return 0;
}

