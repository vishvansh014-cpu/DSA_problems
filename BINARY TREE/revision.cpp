#include<bits\stdc++.h>
using namespace std;

class Node{
public:
    int data;
    Node* left;
    Node* right;
    
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
static int idx = -1;
Node* buildtree(vector<int> element){
    idx++;
    if(element[idx] == -1){
        return;
    }
    Node* ans = new Node(element[idx]);
    ans->left = buildtree(element);
    ans->right = buildtree(element);

    return ans;
}


int main(){
    vector<int> element = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root = buildtree(element);
    return 0;
}