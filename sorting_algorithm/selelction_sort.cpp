#include<iostream>
using namespace std;

void selection_sort(int arr[], int n){ 
    for( int i = 0; i<n-1;i++){
        int smallest = i;
        for (int j = i+1; j <n; j++){
            if (arr[j]<arr[smallest]){
                smallest = j;

            }
        }
        swap(arr[i],arr[smallest]);
    }
}

void printArr(int arr[], int  n){
    for(int i = 0; i < n ; i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}

int main(){
    int arr[] = {9,3,7,2,4};    
    int n = 5;

    selection_sort(arr,n);
    printArr(arr,n);
    return 0;
}