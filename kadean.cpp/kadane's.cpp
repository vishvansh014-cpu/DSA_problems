#include<iostream>
using namespace std;

int main(){
    int n=5;
    int array[5] = {1,2,3,4,5};
    int maxsum = INT32_MIN;

    for(int start = 0; start < n; start++){
        
        int currsum = 0;
        for(int end = start; end < n; end ++){
            currsum += array[end];
            maxsum = max(maxsum, currsum);

            if (currsum<0){  // if we write this code above the maxsum then we will get wrong answer because we have the array with all negative values and the answer we also -ve then it would give me the 0 always called as edge/corner cases
                currsum = 0;
            }
        }
        
        cout<<maxsum<<" ";
    }
}