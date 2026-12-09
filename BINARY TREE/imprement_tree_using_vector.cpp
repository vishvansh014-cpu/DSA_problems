#include<bits\stdc++.h>
using namespace std;
struct Node{
public:
    int data;
    Node* left;
    Node* right;

    Node(int val){
        data = val;
        left = right = NULL;
    }
};
Node* buildtree(vector<int>& arr, int i){
    if(i >= arr.size() || arr[i] == -1){
        return nullptr;
    }
    Node* root = new Node(arr[i]);

    root->left = buildtree(arr, 2*i+1);
    root->right = buildtree(arr, 2*i+2);
    
    return root;
}
void preorder(Node* ans){
    if(ans == nullptr){
        return;
    }
    cout<<ans->data<<" ";
    preorder(ans->left);
    preorder(ans->right);
}
void inorder(Node* ans){
    if(ans == nullptr){
        return;
    }
    inorder(ans->left);
    cout<<ans->data<<" ";
    inorder(ans->right);
}
void postorder(Node* ans){
    if(ans == nullptr){
        return;
    }
    postorder(ans->left);
    postorder(ans->right);
    cout<<ans->data<<" ";
}


int main(){
    vector<int> arr = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};

    Node* ans = buildtree(arr,0);
  
    cout<<endl;
    preorder(ans);
    cout<<endl;
    inorder(ans);
    cout<<endl;
    postorder(ans);
}