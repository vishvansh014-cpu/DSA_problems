#include<iostream>
#include<vector>
using namespace std;

// '''''''''''''function''''''''''''''
// 1) pop_back()
// 2) push_back()
// 3) at or [] to access the element from any idex 
// 4) emplace_back()
// 5) front or back

int main(){
    vector<int> arr; 
    arr.push_back(2);
    cout << arr.size()<<endl;

    for( int val : arr){
        cout <<val << " ";
    }
    cout << endl;
    return 0;

}