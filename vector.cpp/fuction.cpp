#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>v;

    // function 1: size
     cout<<v.size()<<endl;

     //function 2: push_back
     v.push_back(6);
     cout<<v.size()<<endl;
     
     //function 2: pop_back
     v.pop_back();
     cout<<v.size()<<endl;    
     
     //function 2: front
    cout<<v.front()<<endl;
    
    //function 2: back
    cout<<v.back()<<endl;
    
    //function 2: at
    cout<<v.at(0)<<endl;    

    cout<<"the size of the vector is: "<<v.size()<<endl;
    cout<<"the capacity of the vector is: "<<v.capacity()<<endl;
}       