#include <bits/stdc++.h>
#include <list>
using namespace std;

class Node
{
public:
    int data;
    Node *next;

    Node(int val)
    {
        data = val;
        next = NULL;
    }
};

class List
{
    Node *head;
    Node *tail;

public:
    List()
    {
        head = tail = NULL;
    }

    void push_front(int val)
    { // insertion at front
        Node *newNode = new Node(val);

        if (head == NULL)
        {
            head = tail = newNode;
            return;
        }

        newNode->next = head;
        head = newNode;
    }

    void push_back(int val)
    {
        Node *newNode = new Node(val); // this line is use to create the new node to insert in the linked list

        if (head == NULL)
        {
            head = tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    void pop_front()
    {
        if (head == NULL)
        {
            return;
        }
        Node *temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    void pop_back()
    {
        if (head == NULL)
        {
            return;
        }

        if (head == tail)
        {
            delete head;
            head = tail = NULL;
            return;
        }

        Node *temp = head;

        while (temp->next != tail)
        {
            temp = temp->next;
        }

        delete tail;
        tail = temp;
        tail->next = NULL;
    }

    void insert_middle(int val, int position){
        if(position < 0){
            return;
        }
        if(position == 0){
            push_front(val);
            return;
        }
        Node* temp = head;
        for(int i = 0 ; i < position-1; i++){
            temp = temp -> next; 
        }
        Node* newNode = new Node(val);
        newNode->next = temp ->next;
        temp->next = newNode;
    }

    int search(int key){
        Node* temp = head;
        int idx = 0;

        while(temp != NULL){
            if(temp->data == key){
                return idx;
            }
            temp = temp->next;
            idx++;
        }
        return -1;
    }

    void printLL()
    { // this is used to print the element present in the linked list
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }
    }
};

int main()
{
    List ll;

    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    // ll.push_back(4);
    // ll.push_back(5);
    // ll.push_back(6);
    // ll.pop_front();

    // ll.printLL();
    // cout << endl;
    // ll.pop_back();

    ll.insert_middle(6,1);
    cout<<ll.search(6   )<<endl;
    ll.printLL();
    return 0;
}