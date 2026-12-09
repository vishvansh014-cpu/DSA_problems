#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int>v;


     v.push_back(0);



     v.push_back(1);


     v.push_back(2);


     v.push_back(3);
     cout<<v.size()<<endl;

 

    cout<<"the size of the vector is: "<<v.size()<<endl;
    cout<<"the capacity of the vector is: "<<v.capacity()<<endl;
}       