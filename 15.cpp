#include <iostream>
using namespace std;

int minOpsToPalindrome(int arr[], int n) {
    int i=0,j=n-1,count=0;
    while(i<j){
        if(arr[i]==arr[j]) {i++; j--;}
        else if(arr[i]<arr[j]){
            arr[i+1]+=arr[i]; i++; count++;
        }
        else{
            arr[j-1]+=arr[j]; j--; count++;
        }
    }
    return count;
}

int main(){
    int arr[]={1, 4, 5, 1};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<"Minimum operations = "<<minOpsToPalindrome(arr,n);
    return 0;
}

