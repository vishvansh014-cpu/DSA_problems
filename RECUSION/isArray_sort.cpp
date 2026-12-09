#include<iostream>
using namespace std;

bool isArraySort(int arr[],int n){
    if(n==0 || n==1){    // BASE CASE OF SORTED ARRAY 
        return true;
    }
    // condition of sorted array and calling of function itself 
    else if (arr[n-1] >= arr[n-2] && isArraySort(arr,n-1)){  
        return true;
    }
    else{ 
        return false;
    }
}

int main(){
    int arr[] = {1,2,3,4,5};
    int n = 5;

    // calling of functoin
    isArraySort(arr,n);


    // this code is for print the true in place of 1 and false in place of 0

    if( isArraySort(arr,n) == 1){
        cout<<"True";
    }else{
        cout<<"false";
    }
    return 0;
}