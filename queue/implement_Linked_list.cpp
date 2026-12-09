#include<bits\stdc++.h>
using namespace std;

class Node{
public: 
    Node* next;
    int data;

    Node(int val){
        data = val;
        next = nullptr;
    }
};

class Queue{
    Node* front;
    Node* rear;
    public:
        Queue(){
            front = rear = NULL;
        }

        void enqueue(int val){
            Node* newNode = new Node(val);
            if(front == NULL){
                front = rear = newNode;
            }
            rear->next = newNode;
            rear = newNode;
        } 

        void dequeue(){
            if(front == NULL){
                cout<<"queue is empty"<<endl;
                return;
            }
            Node* temp = front;
            front = front->next;
            temp->next = NULL;
            delete temp;
        }

        int Front(){
            if(front == NULL){
                return 0;
            }
            return front->data;
        }

        bool empty(){ // O(1)
           return front == NULL; // there is the condition with return 
        }
};
int main(){
    Queue q;
    q.enqueue(1);
    q.enqueue(2);
    q.enqueue(3);
    q.enqueue(4);

    while(!q.empty()){
        cout<<q.Front()<<"->";
        q.dequeue();
    }
    cout<<"NULL";
    return 0; 
}