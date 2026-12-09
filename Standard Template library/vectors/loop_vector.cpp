#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec = {3,9,2,8,6};
    
    // this is loop we used in vector STL
    // FORWARD LOOP
    vector<int>::iterator it;
    for(it =vec.begin(); it != vec.end();it++){
        cout<< *(it)<<" ";
    }
    cout<<endl;

    // instead of making ( vector<int>::iterator it ) iterator we simply use ( auto ) keyword to make iterator directly 
    
    for (auto it = vec.begin();it != vec.end();it++){
        cout<< *(it)<<" ";
    }
    cout<<endl;

    // BACKWARD LOOP
    for(auto it = vec.rbegin();it != vec.rend();it++){
        cout<<*(it)<<" ";
    }
    return 0;


}