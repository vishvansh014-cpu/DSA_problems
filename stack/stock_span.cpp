#include<bits\stdc++.h>
using namespace std;


int main(){
    vector<int> price = {100,80,60,70,60,75,85};
    stack<int> s;

    vector<int> ans(price.size(),0);
    for(int i = 0; i < price.size(); i++){
        while(s.size() > 0 && price[s.top()]<=price[i]){
            s.pop();
        }
        if(s.empty()){
            ans[i] = i + 1;
        }
        else{
            ans[i] = i - s.top();// i - prevhigh
        }
        s.push(i);
    }
    for(int val: ans ){
        if(ans.size() == 0){
            return -1;
        }
        else{
            cout<<val<<" ";
        }
        cout<<endl;
    }

    return 0;
}