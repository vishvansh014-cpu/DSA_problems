#include <iostream>
using namespace std;

int peak_index(int arr[], int n) {
    int start = 1, end = n - 2;

    while (start <= end) {
        int mid = start + (end - start) / 2;

        if (arr[mid - 1] < arr[mid] && arr[mid] > arr[mid + 1]) {
            return mid;
        }
        else if (arr[mid] > arr[mid - 1]) {
            start = mid + 1;
        }
        else {
            end = mid - 1;
        }
    }

    return -1;
}

int main() {
    int arr[] = {1, 3, 5, 7, 6, 4, 2}; // {3,2,7,6,2,9} this not said to be the mountain array because the decrease of value along the index not incresing  
    int n = 7;

    cout << peak_index(arr, n);

    return 0;
}