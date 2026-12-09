//  we will use for loop in main function to print the arr or multiple number/ string for only one number simply return
#include<iostream>
#include<vector>
using namespace std;

vector<int> concatWithReverse(vector<int>& arr) {
    vector<int> ans;

    // Original array
    for(int i = 0; i < arr.size(); i++) {
        ans.push_back(arr[i]);
    }

    // Reverse array
    for(int i = arr.size() - 1; i >= 0; i--) {
        ans.push_back(arr[i]);
    }

    return ans;
}

int main() {
    vector<int> arr = {1,2,3,4,5};

    vector<int> result = concatWithReverse(arr);

    for(int i = 0; i < result.size(); i++) {
        cout << result[i] << " ";
    }

    return 0;
}