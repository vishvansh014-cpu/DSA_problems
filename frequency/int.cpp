#include <iostream>
using namespace std;

int main() {
    int arr[] = {1,2,9,8,3,7,1,2,1};
    int hash[13] = {0};

    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i = 0; i < n; i++) {
        hash[arr[i]]++;
    }

    for(int i = 0; i < 13; i++) {
        cout << i << " -> " << hash[i] << endl;
    }

    return 0;
}