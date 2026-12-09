#include<iostream>
#include<vector>
using namespace std;

int majorityElement(vector<int> nums, int n){
    for(int val: nums){
        int freq = 0;
        for (int ele: nums){
            if (ele == val){
                freq ++;

            }
        }
        if (freq> n/2){
            return val;
        }
    }
    return -1;
}
int main(){
    vector<int> nums = {1,2,2,1,1,1};
    int n = nums.size();
     int majorityElement = majority(nums, n);

    cout << "The majority element is: " << majorityElement << endl;
}