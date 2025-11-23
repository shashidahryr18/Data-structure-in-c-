#include <iostream>
using namespace std;

double medianTwoArrays(int a[], int n, int b[], int m){
    int merged[n+m];
    int i=0,j=0,k=0;
    while(i<n && j<m){
        if(a[i]<b[j]) merged[k++]=a[i++];
        else merged[k++]=b[j++];
    }
    while(i<n) merged[k++]=a[i++];
    while(j<m) merged[k++]=b[j++];

    int total=n+m;
    if(total%2==0) return (merged[total/2 -1]+merged[total/2])/2.0;
    else return merged[total/2];
}

int main(){
    int a[]={1,3,5};
    int b[]={2,4,6,7,8};
    cout<<"Median = "<<medianTwoArrays(a,3,b,5);
    return 0;
}

