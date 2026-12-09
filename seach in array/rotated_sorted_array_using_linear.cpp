#include<iostream>
using namespace std;

int linear_rotate_array(int arr[],int n, int target){
    for (int i = 0; i <= n; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}

int main (){
    int arr[] =  {3,4,5,6,7,0,1,2};
    int n = 8;
    int target = 2;

    cout<< linear_rotate_array(arr,n,target);
    return 0;
}