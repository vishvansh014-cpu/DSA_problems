#include<iostream>
#include<vector>
using namespace std;

int single_element_sorted_array(vector<int> arr,int n){
    int start = 0, end = n-1;

    while(start <= end){
        int mid = start + (end-start)/2;
        if (mid == 0 && arr[0]!= arr[1]){return mid;}
        if (mid == n-1 && arr[n-1]!= arr[n-2]){return mid;}
        if(arr[mid] != arr[mid+1] && arr[mid-1] != arr[mid]){
            return mid;
        }
        if (mid % 2 == 0){ 
            if(arr[mid] = arr[mid+1]){
                start = mid +1;
            }
            else{
                end = mid -1;
            }
        }
        else{
            if(arr[mid] = arr[mid+1]){
                end = mid -1;
            }
            else{
                start = mid + 1;
            }
        }    
    }
    return -1;
}


int main(){
    vector<int> arr = {1,1,3,3,4,5,5};
    int n = arr.size();

    cout<< single_element_sorted_array(arr,n);
}