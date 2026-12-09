#include<bits/stdc++.h>
using namespace std;

struct Node{
public:
    int data;
    Node* next;

    Node(int data1, Node* next1){
        data = data1;
        next = next1;
    }
};

Node* convertarr_into_LL(vector<int> &arr){
    Node* head = new Node(arr[0], nullptr);
    Node* mover = head;

    for(int i = 1; i < arr.size(); i++){
        Node* temp = new Node(arr[i], nullptr);
        mover->next = temp;
        mover = temp;
    }

    return head;
}

int main(){
    vector<int> arr = {1,3,8,9,4,2};

    Node* head = convertarr_into_LL(arr);

    Node* temp = head;

    while(temp != nullptr){
        cout << temp->data << " ";
        temp = temp->next;
    }

    return 0;
}