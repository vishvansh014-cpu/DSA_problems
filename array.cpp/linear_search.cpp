#include<iostream>
using namespace std;

int linearsearch(int arr[],int size,int target){
    for(int i = 0; i<size; i++){
        if (arr[i] == target){
            return i;
        }   
    }
    return -1;
}

int main(){
    int arr[] = {1,0,2,9,4};
    int size = 5;
    int target =0; // we entered the value But the output will give the index of that value in the array 
    cout<<linearsearch(arr, size, target)<<endl;
    return 0;
}