#include<iostream>
using namespace std;

int main(){
    int arr[3][4] = {{0,3,9,3},{0,2,4,3},{2,3,5,6}};
    int row = 3;
    int column = 4;
    for(int i = 0; i<row;i++){
        for(int j = 0; j<column;j++){
            cout<< arr[i][j]<<" ";
        }
     
        cout<<endl; 
    }
    return 0;   
}