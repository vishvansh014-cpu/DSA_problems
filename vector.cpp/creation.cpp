#include<iostream>
#include<vector>

using namespace std;

int main(){
    //vector<int>v = {1,3,2,6};// with 0 element
    vector<int>v(4,0);
    cout<<v[0]<<endl;
    cout<<v[1]<<endl;
    cout<<v[2]<<endl;
    cout<<v[3]<<endl;
   
    return 0; 

}