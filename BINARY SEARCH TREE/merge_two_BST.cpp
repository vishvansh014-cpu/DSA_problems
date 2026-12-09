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

Node* insert(Node* root, int val){
    if(root == NULL){
        return new Node(val);
    }

    if(val < root->data){
        root->left = insert(root->left, val);
    }
    else{
        root->right = insert(root->right, val);
    }

    return root;
}

Node* buildtree(const vector<int>& arr){
    Node* root = NULL;

    for(int val : arr){
        root = insert(root, val);
    }

    return root;
}

// Build balanced BST from sorted array
Node* buildtreefromSorted(const vector<int>& arr, int st, int end){
    if(st > end){
        return NULL;
    }

    int mid = st + (end - st) / 2;

    Node* root = new Node(arr[mid]);

    root->left = buildtreefromSorted(arr, st, mid - 1);
    root->right = buildtreefromSorted(arr, mid + 1, end);

    return root;
}

// Store inorder traversal in array
void inorder(Node* root, vector<int>& arr){
    if(root == NULL){
        return;
    }

    inorder(root->left, arr);
    arr.push_back(root->data);
    inorder(root->right, arr);
}

// Merge two BSTs
Node* merger2BST(Node* root1, Node* root2){
    vector<int> arr1, arr2;

    inorder(root1, arr1);
    inorder(root2, arr2);

    vector<int> temp;

    int i = 0, j = 0;

    while(i < arr1.size() && j < arr2.size()){
        if(arr1[i] < arr2[j]){
            temp.push_back(arr1[i++]);
        }
        else{
            temp.push_back(arr2[j++]);
        }
    }

    while(i < arr1.size()){
        temp.push_back(arr1[i++]);
    }

    while(j < arr2.size()){
        temp.push_back(arr2[j++]);
    }

    return buildtreefromSorted(temp, 0, temp.size() - 1);
}

int main(){
    vector<int> arr1 = {8, 2, 1, 10};
    vector<int> arr2 = {5, 3, 0};

    Node* root1 = buildtree(arr1);
    Node* root2 = buildtree(arr2);

    Node* mergedRoot = merger2BST(root1, root2);

    vector<int> result;
    inorder(mergedRoot, result);

    cout << "Inorder traversal of merged BST: ";

    for(int val : result){
        cout << val << " ";
    }

    cout << endl;

    return 0;
}