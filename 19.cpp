#include <iostream>
using namespace std;

bool isSubset(int arr1[], int n1, int arr2[], int n2){
    for(int i=0;i<n2;i++){
        bool found=false;
        for(int j=0;j<n1;j++){
            if(arr2[i]==arr1[j]) { found=true; break;}
        }
        if(!found) return false;
    }
    return true;
}

int main(){
    int arr1[]={11,1,13,21,3,7};
    int arr2[]={11,3,7,1};
    int n1=6,n2=4;
    if(isSubset(arr1,n1,arr2,n2)) cout<<"Yes";
    else cout<<"No";
    return 0;
}

