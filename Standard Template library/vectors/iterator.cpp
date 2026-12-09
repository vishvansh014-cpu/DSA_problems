#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec = {9,7,1,2,4};
    // iterator:- vector_name.begin() this is point to the 0th index of vector
    cout<<"vector.bedgin():"<<*(vec.begin())<<endl;
    // iterator:- vector_name.end() this is point to the (n-i-1)th index of vector 
    cout<<"vector.end():"<<*(vec.end())<<endl;
    return 0;
}