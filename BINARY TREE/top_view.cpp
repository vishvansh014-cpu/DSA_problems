#include<bits\stdc++.h>
using namespace std;

class Node{
    public:     
        int data ;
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
void preorder(Node* root){
    if(root == NULL){
        return;
    }
    cout<<root->data<<" ";
    preorder(root->left);
    preorder(root->right);
}
// top view of a tree
void topview(Node* root){
    if(root == NULL){
        return;
    }
    queue<pair<Node*, int>> q;
    map<int, int> m;
    q.push({root, 0});
    while(!q.empty()){
        Node* curr = q.front().first;
        int currHD = q.front().second;
        q.pop();

        if(m.find(currHD) == m.end()){
            m[currHD] = curr->data;
        }

        if(curr->left != NULL){
            q.push({curr->left, currHD - 1});
        }

        if(curr->right != NULL){
            q.push({curr->right, currHD + 1});
        }
    }

    for(auto val : m){
        cout << val.second << " ";
    }
}


int main(){
    vector<int> element = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root = buildtree(element);
    preorder(root); // for print the element of tree
    cout<<endl;
    topview(root);
    return 0;
}