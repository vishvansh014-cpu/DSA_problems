#include<iostream>
using namespace std;

int decTobinary(int decnum){
    int ans = 0, power = 1;
    

    while(decnum > 0){
        int rem = decnum % 2;
        decnum /= 2;

        ans += rem * power;
        power *= 10;
    }
    return ans;
}


int main(){
 
    for(int i = 0; i < 10; i++){
        cout << "Decimal: " << i << " Binary: " << decTobinary(i) << endl;
    }
    
}

