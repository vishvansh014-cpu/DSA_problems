#include <iostream>
#include <string>
#include <algorithm>
using namespace std;

int main() {
    int n = 13;
        string binary = "";  // store the binary number

        while (n > 0) {
            binary += (n % 2) + '0'; 
            n = n / 2; 
        }

        reverse(binary.begin(), binary.end());

    cout << binary;

    return 0;
}