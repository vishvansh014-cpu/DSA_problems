#include<iostream>
using namespace std;

int main(){
    int a = 19;
    int * ptr = &a;
    int ** ptr_2 = &ptr;
    // cout << *(&a)<<endl;
    cout << &ptr<<endl;
    // cout << *(ptr)<<endl;
    cout<< *(&ptr_2)<<endl;    
    cout<< ptr_2<<endl;    
    
}