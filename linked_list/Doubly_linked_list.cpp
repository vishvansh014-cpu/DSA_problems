#include <iostream>
using namespace std;

class Node
{
public:
    int data;
    Node *next;
    Node *prev;

    Node(int val)
    {
        data = val;
        next = prev = nullptr;
    }
};

class Doubly_Link
{
    Node *head;
    Node *tail;

public:
    Doubly_Link()
    {
        head = tail = nullptr;
    }

    // Insert at beginning
    void push_front(int val)
    {
        Node *newNode = new Node(val);

        if (head == nullptr)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->next = head;
            head->prev = newNode;
            head = newNode;
        }
    }

    // Insert at end
    void push_back(int val)
    {
        Node *newNode = new Node(val);

        if (head == nullptr)
        {
            head = tail = newNode;
        }
        else
        {
            newNode->prev = tail;
            tail->next = newNode;
            tail = newNode;
        }
    }

    // Delete first node
    void pop_front()
    {
        if (head == nullptr)
        {
            return;
        }

        // Single node
        if (head == tail)
        {
            delete head;
            head = tail = nullptr;
            return;
        }

        Node *temp = head;
        head = head->next;
        head->prev = nullptr;

        delete temp;
    }

    // Delete last node
    void pop_back()
    {
        if (head == nullptr)
        {
            return;
        }

        // Single node
        if (head == tail)
        {
            delete head;
            head = tail = nullptr;
            return;
        }

        Node *temp = tail;
        tail = tail->prev;
        tail->next = nullptr;

        delete temp;
    }

    void print()
    {
        Node *temp = head;

        while (temp != nullptr)
        {
            cout << temp->data << " ";
            temp = temp->next;
        }

        cout << endl;
    }
};

int main()
{
    Doubly_Link dll;

    dll.push_back(8);
    dll.push_front(1);
    dll.push_front(2);
    dll.push_front(3);

    cout << "Initial List: ";
    dll.print();

    dll.pop_back();

    cout << "After pop_back(): ";
    dll.print();

    dll.pop_front();

    cout << "After pop_front(): ";
    dll.print();

    return 0;
}