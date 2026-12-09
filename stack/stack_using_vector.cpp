#include<bits\stdc++.h>
using namespace std;

class Stack{
    vector<int> v;
    int data;
public:
    void push_back(int val){
        v.push_back(val);
    }

    void pop_back(){
        v.pop_back();
    }

    int top(){
        return v[v.size()-1];
    }

    bool empty(){
        return v.size() == 0;
    }
};

int main(){
    Stack s;
    s.empty();
    s.push_back(8);
    s.push_back(7);
    s.push_back(6);
    s.push_back(5);
    s.push_back(4);

    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop_back();
    }
    cout<<endl;
    return 0;
}