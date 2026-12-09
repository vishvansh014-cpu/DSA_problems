#include<iostream>
using namespace std;

int linearsearch(int arr[], int size,int target){
    for (int i = 0; i<=size; i++){
        if(arr[i] == target){
            return i;
        }
    }
    return -1;
}

int main(){
    int arr[] = {1,4,3,2,5};
    int size = 5;
    int target = 2;

    cout<<linearsearch(arr, size, target)<<endl;
    return 0;
}