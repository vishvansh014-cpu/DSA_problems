#include <iostream>
using namespace std;

int main() {
    string s = "saaaaaaaaaw";
    int hash[26] = {0};

    // Count frequency of each character
    for (int i = 0; i < s.size(); i++) {
        hash[s[i] - 'a']++;
    }

    // Print frequency of each character
    for (int i = 0; i < 26; i++) {
        if (hash[i] > 0) {
            cout << char(i + 'a') << " : " << hash[i] << endl;  //char(i + 'a') — Converts an index into a character
        }
    } 

    return 0;
}
