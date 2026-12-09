// C++ program to find the smallest element in an array and the index of the smallest element
#include <iostream>
using namespace std;

int main() {
    int arr[5] = {9, 1, 4, 7, -1};

    // Assume first element is smallest
    int smallest = arr[0];
    int index = 0;

    // Traverse array
    for(int i = 1; i < 5; i++) {
        if(arr[i] < smallest) {
            smallest = arr[i];
            index = i;
        }
    }

    cout << "Smallest element: " << smallest << endl;
    cout << "Index of smallest element: " << index << endl;

    return 0;
}