#include<iostream>
using namespace std;

int main(){
    pair<int, int> p = {2,3}; 

    cout << p.first<<endl;
    cout << p.second<<endl;

    // '''''''''''''''''pair of pair''''''''''''''
    pair<int, pair<int,char>> pa = {3,{2,'a'}};
    cout << pa.first<<endl;
    cout << pa.second.first<<endl;
    cout << pa.second.second<<endl;

    return 0;

}