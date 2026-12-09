#include<iostream>
using namespace std;

int main(){

    int arr[9] = {2,9,3,8,1,-5,2,5,3};
    int smallest = INT32_MAX; // keyword of infinity(+oo)
    int largest = INT32_MIN; // keyword of infinity(-oo)

    for(int i = 0; i<=9; i++){

        // insted of using loop we use smallest = min(smallest, arr[i])
        smallest = min( arr[i],smallest);
        largest = max(arr[i],largest);
    }
    cout << "The smallest number is: " << smallest<< endl;
    cout << "The largest number is: " << largest << endl;
}   