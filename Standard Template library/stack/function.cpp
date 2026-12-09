#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> s1;
    s1.push(1);
    s1.push(2);
    s1.push(3);
    
    stack<int> s2;
    s1.swap(s2);
    while(!s2.empty()){
        cout << s2.top()<<endl;
    }
}