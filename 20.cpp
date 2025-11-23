#include <iostream>
using namespace std;

bool findTriplet(int arr[], int n, int sum){
    for(int i=0;i<n-2;i++)
        for(int j=i+1;j<n-1;j++)
            for(int k=j+1;k<n;k++)
                if(arr[i]+arr[j]+arr[k]==sum) return true;
    return false;
}

int main(){
    int arr[]={1,4,45,6,10,8};
    int n=6;
    int sum=22;
    if(findTriplet(arr,n,sum)) cout<<"Triplet exists";
    else cout<<"No triplet";
    return 0;
}

