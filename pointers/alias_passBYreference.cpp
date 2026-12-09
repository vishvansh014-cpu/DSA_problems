#include<iostream>
using namespace std;

void changeA(int &b){ // & will represent alias:= is used in the place of variable a      
    b=109;
}

int main(){
    int a = 10; 
    changeA(a);
    cout<< a<<endl;

    return 0;
}