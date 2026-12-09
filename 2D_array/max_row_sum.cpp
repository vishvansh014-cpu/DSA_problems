#include<iostream>
using namespace std;

// j	mat[i][j]	Operation	rowSumI
// 0	1	rowSumI = 0 + 1	1
// 1	2	rowSumI = 1 + 2	3
// 2	3	rowSumI = 3 + 3	6

int Max_sum_row(int mat[][3],int row, int col){
    int maxRow = INT16_MIN;
    for(int i = 0; i < row; i++){
        int rowSumI = 0;
        for(int j = 0; j < col; j++){
           rowSumI = rowSumI + mat[i][j];
        }
        maxRow = max(maxRow,rowSumI);
    }
    return maxRow;
}

int main(){
    int mat[3][3] = {{1,2,3},{4,5,16},{7,8,9}};
    int row = 3;
    int col= 3;

    cout<<Max_sum_row(mat,row,col);
}