// the DNF(Dutch National flag Algrithm) this will give us O(n) time complexity and in single pass with space complexity of O(1)    
#include<iostream>
using namespace std;

void sorting_0s1s2s(int arr[], int n){
    int low = 0, mid = 0,high = n-1;
    while(mid <= high){
        if(arr[mid] == 0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }
        else if(arr[mid]== 1){
            mid ++;
        }
        else{
            swap(arr[high],arr[mid]);
            high--;
        }
    }
}

void printArr(int arr[], int n ){ // only for the print the sorted array 
    for(int i = 0; i < n; i++){
        cout << arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[] = {0,2,1,0,1,1,0,1,0,2,0};
    int n = 10;

    sorting_0s1s2s(arr , n);
    printArr(arr,n);
    return 0;
}