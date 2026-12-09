#include<iostream>
#include<string>
using namespace std;

void removePart( string s, string part){
    int start = 0;
    int end = s.length()-1;
    while(start < end){
        int pos = s.find(part);  // find position
        if(pos != string::npos){
            s.erase(pos, part.length()); 
            start++;
            end--;   
        }   
    }
    return -1;
}


int main(){
    string s = "daabcbaabcbc";
    string part = "abc";

    removePart(s , part);

    return 0;
}