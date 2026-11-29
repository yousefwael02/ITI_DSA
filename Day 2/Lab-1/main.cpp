//Lab 1 — Linked List Stack
//Implement the same operations using Nodes.
//
//Requirements:
//
//Push at head.
//Pop from head.
//Implement destructor.
//Implement clear.
//Prevent unsafe shallow copying.

#include <iostream>

using namespace std;
class Node
{
public:
    int val;
    Node* next;

    Node(int data)
    {
        val = data;
        next = nullptr;
    }
};

class LinkedListStack
{
private:
    Node* head;

public:
    LinkedListStack()
    {
        head = nullptr;
    }

    LinkedListStack(const LinkedListStack&) = delete;

    LinkedListStack& operator=(const LinkedListStack&) = delete;

    void pushFront(int val)
    {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
    }

    void printStack()
    {
        Node* current = head;
        while(current != nullptr)
        {
            cout << current->val << " -> ";
            current = current->next;
        }
        cout << "NULL\n";
    }

    int popFront()
    {
        Node* current = head;
        if (head->next != nullptr)
            head = head->next;

        return current->val;
    }

    void Clear()
    {
        while(head != nullptr)
        {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    ~LinkedListStack()
    {
        Clear();
    }

};
int main()
{
    LinkedListStack l1;
    l1.pushFront(5);
    l1.pushFront(4);
    l1.pushFront(3);

    l1.printStack();

    cout << l1.popFront() << endl;
    l1.printStack();
    return 0;
}
