#include<iostream>
using namespace std;

int main(){
    int array[] = {1,2,3,4,5};
    int n = 5;

    int maxsum = INT32_MIN;
    for(int start = 0; start < n; start++){
        int currsum = 0;
        for(int end = start; end < n;end ++){
            currsum += array[end];
            if(currsum > maxsum){
                maxsum = currsum;
            }
        }
    }
    cout << "Maximum sum of subarray is: " << maxsum << endl;
}