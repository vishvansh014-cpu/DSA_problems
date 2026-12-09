#include<iostream>
#include<string>
using namespace std;

bool rotate_string(string s, string goal){
    if(s.length() != goal.length()){
        return false;
    }
    
    string temp = s+s;

    return temp.find(goal) != string::npos;
}

int main(){
    string s = "abcde";
    string goal = "cdeab";

    bool result =rotate_string(s,goal);

    cout<<result;

    return 0;
}