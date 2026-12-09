#include<iostream>
using namespace std;

int main(){
    int arr[] ={3,2,9,8,6,5};

    cout << &arr[0]<<endl; // to access the address of oth index
    cout << &arr[1]<<endl;// to access the address of 1th index
    cout << &arr[2]<<endl;// to access the address of 2th index
    cout << &arr[3]<<endl;// to access the address of 3th index
    cout << &arr[4]<<endl;// to access the address of 4th index



    cout << *arr<<endl;// to access the value stored in the 0th index


}