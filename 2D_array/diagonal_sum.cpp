#include<iostream>
using namespace std;

int Diagonal_sum(int matrix[3][3],int row,int col){  // time complexity: O(m*n) but this is square matrix concept then m == n O(n*n)
    int sum = 0;

    for(int i =0; i < row;i++){
        for(int j = 0; j<col;j++){
            if(j == i){
                sum = sum + matrix[i][j];
            }
            else if(j == row - 1 -i){
                sum = sum + matrix[i][j];
            }
        }
    }
    return sum;
}

// more optimal way under O(n)
// int Diagonal_sum(int matrix[3][3],int row,int col){ 
//     int sum = 0;

//     // how it will become more optimal
//     // beacause instead of using j and i we have use 
//     // for primary diagonal: j = i
//     // for secondary diagonal: j = n - 1 -i
//     // so we can use only one varible to find other  

//     for(int i =0; i < row;i++){
//         sum = sum + matrix[i][i];
//         if(i != row-1-i ){
//             sum = sum + matrix[i][i];
//         }
//     }
//     return sum;
// }



int main(){
    int matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int row = 3;
    int col = 3;

    cout<<Diagonal_sum(matrix,row,col);

    return 0;
}