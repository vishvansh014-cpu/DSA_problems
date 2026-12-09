#include<iostream>
#include<vector>

using namespace std;

int main(){
    vector<int>v = {1,3,2,6};// with 0 element

    for(int i: v){  // but instead of using the i or j we can simply use val or num
        cout<<i<<endl;

    }
}
