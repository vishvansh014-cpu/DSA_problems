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
Node* Buildtree(vector<int> element){
    idx++;
    if(element[idx] == -1){
        return NULL;
    }
    Node* root = new Node(element[idx]);
    root->left = Buildtree(element);
    root->right = Buildtree(element);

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

void Kthlevel(Node* ans, int K){
    if(ans == NULL){
        return;
    }
    if(K == 1){
        cout<<ans->data<<" ";
        return;
    }
    Kthlevel(ans->left, K-1);
    Kthlevel(ans->right, K-1);
}

int main(){
    vector<int> element = {1,2,7,-1,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* ans = Buildtree(element);
    preorder(ans);
    cout<<endl;
    Kthlevel(ans, 3);
    return 0;
}