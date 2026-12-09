#include<iostream>
using namespace std;

int main(){
    // int matrix[7][6];  //representation of matrix or 2d array
    // to define matrix we MUST PROVIDE [row][column]
    int matrix[7][6]= {{0,5,7,9,2,3},{2,9,8,3,6,2},{4,8,0,9,6,7},{3,2,9,0,6,2},{2,9,8,6,2,3},{3,9,2,8,6,2},{2,5,9,0,6,7}};
    int row = 7;
    int column = 6;
    // cout<<matrix[3][1]; // this is to access the element from the matrix

    for (int i =0; i < row;i++){
        for(int j = 0; j < column; j++){
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}

