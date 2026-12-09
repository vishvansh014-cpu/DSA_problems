#include<iostream>
using namespace std;

bubble_sort_algo(int arr[],int n){
    bool isSwap = false ;
    for(int i = 0;i<n-1;i++){
        for (int j = 0; j <n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
        }
        if (! isSwap){
            return 0;;
        }
    } 
}

// this block of code is used to print the sorted array
void printArr(int arr[],int n){
    for(int i = 0 ;i < n; i++){
        cout<< arr[i] << " ";
    }
    cout<<endl;
}

int main(){
    int arr[]= {1,2,3,4,5,6};
    int n = 6;

    bubble_sort_algo(arr,n);
    printArr(arr,n);
    return 0;
}