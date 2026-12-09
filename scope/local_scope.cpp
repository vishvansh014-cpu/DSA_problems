#include<iostream>
using namespace std;

int main(){
    if(3>1 ){
        int m = 10;
    }
    
    cout<< m <<endl; // the m variable can't have access to use the if conduition  variable so the m have local access of m ]
    return 0;

}