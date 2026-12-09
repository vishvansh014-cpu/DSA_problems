#include<iostream>
#include<list>
using namespace std;

int main(){
    list<int> l;

    // """"""""""""function"""""""""""""""
    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_front(4);
    l.push_front(5);
    l.pop_front();
    l.pop_back();
    l.pop_back();

    for (int val: l){
        cout<< val <<" ";
    }
    cout<<endl;
    return 0;
}