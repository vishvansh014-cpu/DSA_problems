#include<iostream>
using namespace std;

int Max_col_sum(int mat[][3],int row,int col){
    int maxCol = INT16_MIN;
    for(int j = 0; j < col;j++){
        int colSum = 0;
        for(int i = 0; i <row; i++){
            
        }
    }
}

int main(){
    int mat[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int row = 3; 
    int col = 3;

    cout<<Max_col_sum(mat,row,col);
}