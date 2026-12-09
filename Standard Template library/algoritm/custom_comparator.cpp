#include<iostream>
#include<vector>
#include<algorithm>
#include<utility>
using namespace std;

// """""""""""""""" Custom comparator(we can custimize arrangement of element) """"""""""""""
bool comparator(pair<int,int>p1,pair<int,int>p2){
    if(p1.second<p2.second) return true;
    if(p1.second>p2.second) return false;

    if(p1.first<p2.first)  return true;
    else return false;
}

int main(){
    vector<pair<int,int>> pa = {{2,4},{3,3},{4,5},{5,6},{6,7}};

    sort(pa.begin(),pa.end(), comparator);

    for(auto p:pa){
        cout<< p.first<<" "<<p.second<<endl;
    }

    return 0;
}