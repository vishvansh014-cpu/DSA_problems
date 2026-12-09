#include<bits\stdc++.h>
using namespace std;

class Node{
public: 
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};

static int idx = -1;
Node* buildtree(vector<int> element){
    idx++;
    if(element[idx] == -1){
        return NULL;
    }
    Node* root = new Node(element[idx]);
    root->left = buildtree(element);
    root->right = buildtree(element);

    return root;
}
void preorder(Node* ans){
    if(ans == NULL){
        return;
    }
    cout<<ans->data<<" ";
    preorder(ans->left);
    preorder(ans->right);
}

int sum(Node* ans){
    if(ans == NULL){
        return 0;
    }
    int leftsum = sum(ans->left);
    int rightsum = sum(ans->right);

    ans->data += leftsum + rightsum;
    return ans->data;
}
int main(){
    vector<int> elements = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* ans = buildtree(elements);
    
    // Because your sum() function is not printing anything. Its job is to modify the tree nodes and store the subtree sums inside data.
    sum(ans);
    preorder(ans); // print the sum of tree we have to call the preorder
}