#include<iostream>
#include<string>
using namespace std;

int main(){
    string s = "codeleet";
    int ind[] = {4,5,6,7,0,2,1,3};
    int n = 8;

    string result = s;
    for (int i = 0; i < n; i++){
        result[ind[i]] = s[i];
    }
    cout<<result<<endl;

}