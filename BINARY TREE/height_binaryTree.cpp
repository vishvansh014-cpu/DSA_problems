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
Node* buildtree(vector<int> tree){
    idx++;
    if(tree[idx] == -1){
        return NULL;
    }
    Node* root = new Node(tree[idx]);
    root->left= buildtree(tree);
    root->right = buildtree(tree);

    return root;
};

// height of tree
int height(Node* ans){
    if(ans == NULL){
        return 0;
    }
    int leftheight = height(ans->left);
    int rightheight = height(ans->right);

    return max(leftheight,rightheight)+1;
}

int countNode(Node* ans){
    static int count = 0;
    if(ans == NULL){
        return 0;
    }
    count++;
    int left = countNode(ans->left);
    int right = countNode(ans->right);

    return count;
}
// int countNode(Node* ans){

//     if(ans == NULL){
//         return 0;
//     }

//     int left = countNode(ans->left);
//     int right = countNode(ans->right);

//     return (left + right)+1;
// }

int sumNode(Node* ans){
    static int sum = 0;
    if(ans == NULL){
        return 0;
    }
    sum = sum + ans->data;
    int leftsum = sumNode(ans->left);
    int rightsum = sumNode(ans->right);

    return sum;
}

int main(){
    vector<int> tree = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* ans = buildtree(tree);

    cout<<"Height: "<<height(ans)<<endl;
    cout<<"Number of Nodes: "<<countNode(ans)<<endl;
    cout<<"Sum of all the Nodes: "<<sumNode(ans)<<endl;
    return 0;
}