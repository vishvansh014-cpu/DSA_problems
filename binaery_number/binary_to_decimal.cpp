#include<iostream>
using namespace std;

int binToDecimal(int binnum){  //This function takes a binary number (like 1011) as input and returns its decimal equivalent (like 11).
    int ans = 0, power = 1;

    while(binnum > 0){
        int rem = binnum % 10;
        binnum /= 10;

        ans += rem * power;
        power *= 2;
    }
    return ans;
}

int main(){
    cout<< "Binay of any binary number is "<< binToDecimal(101) << endl;
}