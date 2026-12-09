#include<iostream>
#include<vector>
using namespace std; 

int main(){
    vector<int> vec = {3,9,2,4,6};
    // erase 
    vec.erase(vec.begin()); // for the oth index in vector 
    vec.erase(vec.begin()+1); // for the 1th index in vector 
    vec.erase(vec.begin()+2); // for the 2th index in vector 
    vec.erase(vec.begin()+3); // for the 3th index in vector 

    // erase the specific the arange of vector
    vec.erase(vec.begin()+1,vec.begin()+4); 


    // Insert 
    vec.insert(vec.begin()+2,29);    // in this syntax we defined the index first and then element to be insert in the vector
    
    // clear 
    vec.clear(); // this command is used to clear the element in vector same as we used in the terminal
    
    // empty 
    for(int val : vec){
        cout<<val<<" ";
    }
    cout<<endl;
    return 0;

}