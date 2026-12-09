#include<iostream>
using namespace std;

int linear_search(int arr[],int n ,int target){
    for (int i = 0;i<n;i++){
        if (arr[i] == target){
            return i;
        }
    }
    return -1;  // this means the value is not found
}

int main(){
    int arr[] = {8,0,3,4,6,2};
    int n = 6;
    int target;
    cout<<"Please enter the value which you want to search from this array {8,0,3,4,6,2}: ";
    cin>>target;

    cout<< linear_search(arr,n,target)<<endl;
    return 0;

}