#include<iostream>
#include<vector>
using namespace std;

void merge_sort(vector<int> &arr1,vector<int>&arr2,int m,int n){
    int idx = m+n-1;
    int i = m-1;
    int j=n-1;
    while(i>=0 && j>=0){
        if(arr1[i]>=arr2[j]){
            arr1[idx] = arr1[i];  //(or can we writen as 
            idx--;                //  arr[idx--] = arr[i--] or arr[idx] = arr[i] ; idx-- ; i++
            i--;                 // )
        }
        else{
            arr1[idx] = arr2[j];
            idx--;
            j--;
        }
    }
    while(j>=0){
        arr1[idx] = arr2[j];
        idx--;
        j--;
    }
}
void printArr(vector<int> &arr1,vector<int>&arr2,int m,int n){
    for(int x : arr1){
    cout << x << " ";
    }
}

int main(){
    vector<int> arr1 = {1,2,3,0,0,0};
    vector<int> arr2 = {2,5,6};

    int m = 3;
    int n = arr2.size();

    merge_sort(arr1,arr2,m,n);
    printArr(arr1,arr2,m,n);
    return 0;
}