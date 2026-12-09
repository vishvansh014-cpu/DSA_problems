#include<iostream>
#include<list>
#include<deque>
using namespace std;

int main(){
    deque<int> de;

    // """"""""""""function"""""""""""""""
    de.push_back(1);
    de.push_back(2);
    de.push_back(3);
    de.push_front(4);
    de.push_front(5);
    de.pop_front();
    de.pop_back();
    de.pop_back();

    for (int val: de){
        cout<< val <<" ";
    }
    cout<<endl;
    return 0;
}
