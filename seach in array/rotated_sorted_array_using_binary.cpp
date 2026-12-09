#include<iostream>
using namespace std;

int binary_search(int arr[], int start, int end, int target){
    while (start <= end){
        int mid = start + (end - start)/2;

        if (arr[mid] == target){
            return mid;
        }
        if (target < arr[mid]){
            end = mid - 1;
        }
        else{
            start = mid + 1;
        }
    }
    return -1;
}

int find_pivot(int arr[], int n){
    int start = 0;
    int end = n - 1;

    while (start < end){
        int mid = start + (end - start)/2;

        if (arr[mid] > arr[end]){
            start = mid + 1;
        }
        else{
            end = mid;
        }
    }
    return start;
}

int binary_rotated_sorted(int arr[], int target, int n){
    if (n <= 0){
        return -1;
    }

    int pivot = find_pivot(arr, n);

    if (arr[pivot] == target){
        return pivot;
    }

    if (target >= arr[0]){
        return binary_search(arr, 0, pivot - 1, target);
    }

    return binary_search(arr, pivot + 1, n - 1, target);
}

int main (){
    int arr[] =  {6,7,8,9,0,1,2,3};
    int target  = 6;
    int n = 8;

    cout<< binary_rotated_sorted(arr,target,n);

    return 0;
}