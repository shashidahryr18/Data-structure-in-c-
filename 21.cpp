#include <iostream>
using namespace std;

int main(){
    int R=3,C=3;
    int a[3][3]={{1,2,3},{4,5,6},{7,8,9}};
    int top=0,bottom=R-1,left=0,right=C-1;
    cout<<"Spiral Order: ";
    while(top<=bottom && left<=right){
        for(int i=left;i<=right;i++) cout<<a[top][i]<<" ";
        top++;
        for(int i=top;i<=bottom;i++) cout<<a[i][right]<<" ";
        right--;
        if(top<=bottom){
            for(int i=right;i>=left;i--) cout<<a[bottom][i]<<" ";
            bottom--;
        }
        if(left<=right){
            for(int i=bottom;i>=top;i--) cout<<a[i][left]<<" ";
            left++;
        }
    }
    return 0;
}

