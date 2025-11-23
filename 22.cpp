#include <iostream>
using namespace std;

bool searchMatrix(int mat[][4], int R, int C, int x){
    int i=0,j=C-1;
    while(i<R && j>=0){
        if(mat[i][j]==x) return true;
        else if(mat[i][j]>x) j--;
        else i++;
    }
    return false;
}

int main(){
    int mat[3][4]={{10,20,30,40},{15,25,35,45},{27,29,37,48}};
    int x=29;
    if(searchMatrix(mat,3,4,x)) cout<<"Found";
    else cout<<"Not Found";
    return 0;
}

