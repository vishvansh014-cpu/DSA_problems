#include<iostream>
using namespace std;

void printnum(int num){   // this function does not return anything it simply print the value
    if(num == 1){       // stop in base case
        cout<<"1 \n";
        return;
    }
    cout<<num<<" ";    // print number
    printnum(num-1);    // calling itself
}

int main(){
    int num = 9;

    printnum(num);
}