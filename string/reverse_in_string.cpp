#include<iostream>
#include<string>
using namespace std;

string reverse_in_string(string s, int n){
    int start = 0, end = n - 1;

    while(start < end){
        swap(s[start], s[end]);
        start++;
        end--;
    } 

    while(start< end){
        int mid = start -(end+start)/2;
        if
    }
}

int main(){
    string s = "the pen";
    int n = s.length();

    sa = reverse_in_string(s, n);

    cout << sa;

    return 0;
}