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

class info{
    public:
        int min, max, size;

        info(int mi, int ma, int sz){
            min = mi;
            max = ma;
            size = sz;
        }
};

info helper(Node* root){
    if(root == NULL){
        return info(INT_MAX, INT_MIN, 0);
    }
    info left = helper(root->left);
    info right = helper(root->right);

    if(root->data > left.max && root->data < right.min){
        int currMin = min(root->data, left.min);
        int currMax = max(root->data, right.max);
        int currsz = left.size + right.size + 1;

        return info(currMin , currMax, currsz);
    }

    return info(INT_MIN, INT_MAX, max(left.size,right.size));
}

int largetBST(Node* root){
    info  i = helper(root);
    return i.size;
}

int main(){
    Node* root = new Node(10);
    root->left = new Node(5);
    root->right = new Node(15);
    root->left->left = new Node(1);
    root->left->right = new Node(8);
    root->right->left = NULL;
    root->right->right = new Node(16);

    cout<<largetBST(root)<<endl;

    return  0;
}