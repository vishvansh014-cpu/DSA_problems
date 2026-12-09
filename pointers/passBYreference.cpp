#include<iostream>
using namespace std;

// instead of this 

// void changeA(int a){
//     a = 19;

// }

// int main(){
//     int a= 10;
//     changeA(a);
//     cout<<a;
// }

// to change the actual value of variable

void changeA(int* ptr){
    *ptr =18;
}

int main(){
    int a = 10;
    changeA(&a);
    cout<<a;
    return 0;
}
 