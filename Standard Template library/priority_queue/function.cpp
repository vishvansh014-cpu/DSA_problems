#include<iostream>
#include<queue>
using namespace std;

int main(){
    // ''''''''normal''''''''''
    priority_queue<int> q ;

    q.push(0);
    q.push(2);
    q.push(3);
    q.push(4);

    while(!q.empty()){
        cout<< q.top();
        q.pop();
    }
    // """"""""""""""""reverse priority queue"""""""""""""""
    priority_queue<int,vector<int>,greater<int>> rq;

    rq.push(1);
    rq.push(0);
    rq.push(2);
    rq.push(3);
    rq.push(4);

    //"""""""""""""""""""""""treversal(to access the element)"""""""""""""""""""""""""""
    while(!rq.empty()){
        cout<< rq.top();
        rq.pop();
    }
    return 0;
}