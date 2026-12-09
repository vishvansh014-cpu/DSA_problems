#include <iostream>
using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int val) {
        data = val;
        next = NULL;
    }
};

class Circular {
    Node* head;
    Node* tail;

public:
    Circular() {
        head = tail = NULL;
    }

    void insertAtHead(int val) {
        Node* newNode = new Node(val);

        if (head == NULL) {
            head = tail = newNode;
            tail->next = head;   // Make circular
        }
        else {
            newNode->next = head;
            head = newNode;
            tail->next = head;   // Update tail connection
        }
    }

    void insertionAtTail(int val){
        Node* newNode = new Node(val);
        if(tail == NULL){
            head = tail= newNode;
            tail->next = head;
        }
        else{
            tail->next = newNode;
            tail = newNode;
            tail->next = head;
        }
    }

    void deletionAtHead(){
        if(tail == NULL) return;
        else if (head == tail){
            delete head;
            head = tail = NULL;
        }
        else{
            Node* temp = head;
            head = head->next;
            tail->next= head;
            temp->next = NULL;
            delete temp;
        }
    }

    // *****IMPORTANT******
    void deletionAttail(){
        if(tail == NULL) return;
        else if (head == tail){
            delete head;
            head = tail = NULL;
        }
        else{
            Node* temp = tail;
            Node* prev = head;
            while(prev->next != tail){
                prev= prev->next;
            }
            tail = prev;
            tail ->next = head;
            temp->next = NULL;
            delete temp;
        }
    }

    void print() {
        if (head == NULL) {
            cout << "List is empty" << endl;
            return;
        }

        Node* temp = head;

        // In Circular Linked List there is no NULL node.
        // We stop when we come back to the head.
        do {
            cout << temp->data << " ";
            temp = temp->next;
        } while (temp != head);

        cout << endl;
    }
};

int main() {
    Circular cll;

    cll.insertAtHead(7);
    cll.insertAtHead(6);
    cll.insertAtHead(5);
    cll.insertAtHead(4);
    cll.insertAtHead(3);
    cll.insertAtHead(2);
    cll.insertionAtTail(1);
    cll.insertionAtTail(0);
    cll.deletionAtHead();
    cll.deletionAttail();
    cll.print();
    return 0;
}