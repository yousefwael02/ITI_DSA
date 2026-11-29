//Lab 4 — Linked List Queue
//Implement the same operations using Nodes.
//
//Requirements:
//Maintain front and rear pointers.
//Enqueue at rear.
//Dequeue from front.
//Handle the empty Queue.
//Handle removing the final node.
//Implement clear and destructor.
//Define a safe copying policy.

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

class LinkedListQueue
{
    Node* front;
    Node* rear;

public:
    LinkedListQueue()
    {
        front = nullptr;
        rear = nullptr;
    }

    bool empty()
    {
        return front == nullptr;
    }

    void enqueue(int val)
    {
        Node* newNode = new Node(val);

        if (empty())
        {
            front = newNode;
            rear = newNode;
        }
        else
        {
            rear->next = newNode;
            rear = newNode;
        }
    }

    int dequeue()
    {
        if (empty())
            cout << "Queue is empty";

        Node* temp = front;
        int value = temp->val;

        front = front->next;

        if (front == nullptr)
            rear = nullptr;

        delete temp;

        return value;
    }

    int Front()
    {
        if (empty())
            cout << "Queue is empty";

        return front->val;
    }

    int Back()
    {
        if (empty())
            cout << "Queue is empty";

        return rear->val;
    }

    void clear()
    {
        while (!empty())
        {
            Node* temp = front;
            front = front->next;
            delete temp;
        }

        rear = nullptr;
    }

    LinkedListQueue(const LinkedListQueue&) = delete;

    LinkedListQueue& operator=(const LinkedListQueue&) = delete;

    ~LinkedListQueue()
    {
        clear();
    }
};

int main()
{
    LinkedListQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    cout << "Front: " << q.Front() << endl;
    cout << "Back: " << q.Back() << endl;

    cout << "Dequeued: " << q.dequeue() << endl;

    cout << "Front: " << q.Front() << endl;
    cout << "Back: " << q.Back() << endl;

    q.clear();

    cout << "Is empty: " << q.empty() << endl;

    return 0;
}
