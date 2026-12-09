#include<iostream>
using namespace std;

int sum(int nums){
    if( nums == 1){
        return 1;
    }
    else{
        return nums + sum(nums-1);
    }
    return 0;
}

int main(){
    int nums ;
    cout<<"Enter a number"<<" ";
    cin>> nums;

    cout<<sum(nums);
}