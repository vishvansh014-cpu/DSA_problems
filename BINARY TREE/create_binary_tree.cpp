#include<bits\stdc++.h>
using namespace std;

class Node{  // similar to linked list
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
Node* buildtree(vector<int> preorder){
    idx++;
    if(preorder[idx] == -1){
        return NULL;
    }

    Node* root = new Node (preorder[idx]);
    root->left = buildtree(preorder);
    root->right = buildtree(preorder);

    return root;
}

// preorder traversal 
void preOrder(Node* vansh){
    if(vansh == NULL){
        return;
    }
    cout<<vansh->data<<" ";
    preOrder(vansh->left);
    preOrder(vansh->right);
}

// inorder traversal
void inorder(Node* vansh){
    if(vansh == NULL){
        return;
    }
    inorder(vansh->left);
    cout<<vansh->data<<" ";
    inorder(vansh->right);
}

void postorder(Node* vansh){
    if(vansh == NULL){
        return;
    }

    postorder(vansh->left);
    postorder(vansh->right);
    cout<<vansh->data<<" ";
}

// level order traversal 
void levelorder(Node* vansh){
    queue<Node*> q;

    q.push(vansh);
    while(q.size()>0){
        Node* curr = q.front();
        q.pop();
        
        cout<<curr->data<<" ";
        cout<<endl;

        if(curr->left != NULL){
            q.push(curr->left);
        }
        if(curr->right != NULL){
            q.push(curr->right);
        }
    }  
    cout<<endl;
}

int main(){
    vector<int> preorder = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* vansh = buildtree(preorder);
    // preOrder(vansh);
    // cout<<endl;
    // inorder(vansh);
    // cout<<endl;
    // postorder(vansh);
    // cout<<endl;
    levelorder(vansh);

    return 0;
}