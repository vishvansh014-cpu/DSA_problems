#include<iostream>
#include<random>
using namespace std;

int maxsumtwoarray(int arr[],int firstlen,int seclen,int n){
    int prefixsum ;
    int st = 0;

    for(int i = 0; i < n ; i++){
        prefixsum = prefixsum + arr[i]; 

    }
    
}

int main(){
    int arr[] = {3,2,0,5,8,7,9,2};
    int firstlen = 2;
    int seclen = 3; 
    int n = 8;

    maxsumtwoarray(arr,firstlen,seclen,n);
}