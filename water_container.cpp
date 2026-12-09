#include<iostream>
#include<algorithm>   // for min and max
using namespace std;

int waterContainer(int height[], int n){
    int maxWater = 0;

    for(int i = 0; i < n; i++){
        for(int j = i + 1; j < n; j++){
            int width = j - i;
            int h = min(height[i], height[j]);   // take minimum height
            int area = h * width;

            maxWater = max(maxWater, area);
        }
    } 
    return maxWater;
}

int main(){
    int arr[] = {1,8,6,2,5,4,8,3,7};  
    int n = 9;

    int maxWater = waterContainer(arr, n);   // function call

    cout << "Maximum Water: " << maxWater << " litre"<< endl;

    return 0;
} 