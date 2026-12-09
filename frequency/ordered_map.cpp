// the MAP ALL WAY SORTS THE VALUE IN SORTED ORDERED 
#include <iostream>
#include <map>
using namespace std;

int main() {
    int arr[] = {4, 9, 7, 4, 9, 4, 7};
    int n = sizeof(arr) / sizeof(arr[0]);

    map<int, int> mp;

    // Count frequencies
    for (int i = 0; i < n; i++) {
        mp[arr[i]]++;
    }

    // Access all elements and their frequencies
    for (auto it : mp) {
        cout << it.first << " -> " << it.second << endl;
    }

    return 0;
}

// similar for char
// similar unordered map as well    