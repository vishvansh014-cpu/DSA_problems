#include<iostream>
#include<vector>
using namespace std;
    void merge(vector<int> arr,int start, int mid, int end){
    vector<int> temp;

    while(i <= mid && j<= end){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }else{
            temp.push_back(arr[j]);
            j++;
        }
    }
    // this part is use for left side the remaining element in array(when the comparasion is completed)
    while(i<= mid){
        temp.push_back(arr[i]);
        i++;
    }
    
    // this part is use for right side the remaining element in array(when the comparasion is completed)
    while(j<= end){
        temp.push_back(arr[j]);
        j++;
    }

    for (int idx = 0; idx<temp.size();idx++){
        arr[idx+start] = temp[idx];
    }
    }
// this part is used for the calling the above void function and the finding the mid value in array 
    void merge_sort(vector<int> &arr,int start, int end){
        if(start < end){
         int mid = start - (end-start)/2;
         merge_sort(start , mid);
         merge_sort(mid+1,end);

         merge(vector<int> arr,int start,int mid , int end);
        }
    }

int main(){
    vector<int> arr = {3,0,8,9,2};
    int n = arr.size();

    return 0;
}