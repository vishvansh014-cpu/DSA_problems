# include<iostream>
#include<vector>

using namespace std;

int main(){

    vector<int> nums = {8,2,3,6,4};
    int n = nums.size();
    
    vector <int> ans = (nums, n);
    
}