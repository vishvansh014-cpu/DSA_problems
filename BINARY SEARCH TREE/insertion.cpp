#include<bits/stdc++.h>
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

Node* insert(Node* root,int val){
    if(root == NULL){
        return new Node(val);
    }
    if(val < root->data){
       root->left =  insert(root->left, val);
    }else{
        root->right = insert(root->right, val);
    }

    return root;
}

Node* buildtree(vector<int>& arr){
    Node* root = NULL;

    for(int val : arr){
        root = insert(root,val);
    }
    return root;     
}

void inorder(Node* root){
    if(root == NULL){
        return;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right);
}
bool search(Node* root, int value){
    if(root == NULL){
        return false;
    }
    if(root->data == value){
        return true;
    }
    if(root->data > value){
        return search(root->left,value);
    }
    else{
        return search(root->right,value);
    }
}

Node* getInorderSuccessor(Node* root){
    while(root != NULL && root->left != NULL){
        root = root->left;
    }
    return root;
}

Node* deleteNode(Node* root, int val){
    if(root == NULL){
        return NULL;
    }
    if(root->data > val){
        root->left = deleteNode(root->left, val);
    }
    else if (root->data < val){
        root->right = deleteNode(root->right, val);
    }
    else{
        if(root->left == NULL){
            Node* temp = root->right;
            delete root;
            return temp;
        }
        else if(root->right == NULL){
            Node* temp = root->left;
            delete root;
            return temp;
        }
        else{
            Node* IS = getInorderSuccessor(root->right);     
            root->data = IS->data;
            root->right = deleteNode(root->right,IS->data);
        }
    }
    return root;
}

int main(){
    vector<int> arr = {3,2,1,5,6,4};

    Node* root = buildtree(arr);
    // inorder(root);               
    // cout<<endl;
    
    // int check = search(root,6);
    // if(check == 1){
    //     cout<<"true";
    // }else{
    //     cout<<"false";
    // }

    cout<<"before"<<endl;
    inorder(root);
    cout<<endl;
    cout<<"after"<<endl;
    deleteNode(root, 2);
    cout<<endl;
    inorder(root);
    return 0;
}