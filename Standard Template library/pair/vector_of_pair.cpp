#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<pair<int,int>> vecp = {{1,2},{3,4},{5,6}};
    for(pair<int,int> p: vecp){  // instead of writing pair<int,int> p use auto for more optimal way 

        cout<< p.first<<endl;
        cout<< p.second<<endl;
        cout<< emplace_back(2,3)<<endl;  // in-place object create means it will automatically convert because it assume that the user can give correct syntax
        //in-place:- directly on the original data without using extra memory (or using very little extra memory).
        cout<< push_back{(2,3)}<<endl;  // insert it required a clear syntax 
    }
    cout<<endl;
    return 0;
}