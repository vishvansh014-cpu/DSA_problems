#include<iostream>
#include<vector>
using namespace std;

// the &(apercent) is the symbool is used to 
void print_subset(vector<int>& arr,int n ,vector<int>& ans, int i){
    if(i == n){             // base case
        for( int val : ans){   //this is for print the ans using for value
            cout<<val<<" ";
        }
        cout<<endl;
        return;
    }
    // include
    ans.push_back(arr[i]);
    print_subset(arr,n,ans,i+1);

    ans.pop_back(); // backtrack

    // exclude
    print_subset(arr,n,ans,i+1);
} 

int main(){
    vector<int> arr = {1,2,3};
    int n = arr.size();
    vector<int>ans;
    int i = 0;

    print_subset(arr,n,ans,i);
}