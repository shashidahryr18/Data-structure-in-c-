#include <iostream>
using namespace std;

int medianOfTwoArrays(int a[], int b[], int n){
    int i=0,j=0,count;
    int m1=-1, m2=-1;
    for(count=0; count<=n; count++){
        if(i==n){ m1=m2; m2=b[0]; break;}
        else if(j==n){ m1=m2; m2=a[0]; break;}
        if(a[i]<=b[j]) { m1=m2; m2=a[i]; i++; }
        else { m1=m2; m2=b[j]; j++; }
    }
    return (m1+m2)/2;
}

int main(){
    int a[]={1,12,15,26,38};
    int b[]={2,13,17,30,45};
    int n=5;
    cout<<"Median = "<<medianOfTwoArrays(a,b,n);
    return 0;
}

