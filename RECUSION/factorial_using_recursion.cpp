#include<iostream>
using namespace std;

int factorial(int nums){
    if (nums == 0){
        return 1;
    }
    else{
        return nums * factorial(nums -1);
    }
    return 0;
}

int main(){
    int nums;
    cout<<"Enter a number"<<" ";
    cin>> nums;

    cout<<factorial(nums)<<" ";
}