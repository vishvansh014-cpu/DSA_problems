#include<iostream>
#include<vector>
using namespace std;

int binary_search(vector<int> arr,int target){
   int start = 0,end = arr.size()-1;

   while(start <= end){
    int mid = (start) + (end - start)/2; // this the most optimal way to write the mid  
    
    if (target >arr [mid]){
        start = mid+1;
    }
    else if (target < arr[mid]){
        end = mid -1;
   }
   else{
    return mid;
   }
  }
  return -1;
}

int main(){
    vector<int> arr = {2,6,9,11,12,20};
    int target = 20 ;
    int n = arr.size();
    cout << binary_search(arr,target)<<endl;
    
    return 0;
}