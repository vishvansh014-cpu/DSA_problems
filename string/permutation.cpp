#include<iostream>
#include<string>
using namespace std;

bool premutation(string s1, string s2){
    int start = 0;
    int end = s2.length();

    while(start<=end){
        if (s2.find(s1)){
            return true;
        }
        else{
            return false;
        }
    }
}

int main(){
    string s1;
    string s2;

    cout<<"Enter a fisrt string"<<endl;
    cin>>s1;
    cout<<"Enter a second string"<<endl;
    cin>>s2;

    permutation_string(s1,s2);

    return 0;

}