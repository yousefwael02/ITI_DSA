//Lab 3 — Circular Queue
//Implement:
//
//void enqueue(int value);
//void dequeue();
//int front();
//int back();
//bool empty();
//bool full();
//int size();
//Requirements:
//Use a fixed array.
//Start with capacity 5.
//Use modulo for wrap-around.
//Track the number of elements.
//Avoid shifting elements.

#include <iostream>
using namespace std;

class CircularQueue
{
    int arr[5];
    int front;
    int rear;
    int count;

public:
    CircularQueue()
    {
        front = 0;
        rear = 0;
        count = 0;
    }

    bool isFull()
    {
        return count == 5;
    }

    bool isEmpty()
    {
        return count == 0;
    }

    int getSize()
    {
        return count;
    }

    void enqueue(int val)
    {
        if (!isFull())
        {
            arr[rear] = val;
            rear = (rear + 1) % 5;
            count++;
        } else
        {
            cout << "\nQueue is full";
        }
    }

    void dequeue()
    {
        if(!isEmpty())
        {
            front = (front + 1) % 5;
            count--;
        } else
        {
            cout << "\nQueue is empty";
        }

    }

    int Front()
    {
        if(!isEmpty())
            return arr[front];
        else
            cout << "\nQueue is empty";

    }

    int Back()
    {
        if(!isEmpty())
            return arr[(rear - 1 + 5) % 5];
        else
            cout << "\nQueue is empty";
    }

};

int main()
{
    CircularQueue q;

    // 1. Enqueue 5 elements
    cout << "--- Enqueue ---\n";
    for (int i = 1; i <= 5; i++)
    {
        q.enqueue(i * 10);
    }

    cout << "\nFront: " << q.Front();
    cout << "\nBack: " << q.Back();
    cout << "\nSize: " << q.getSize();
    cout << "\nFull: " << q.isFull();

    // 2. Try enqueueing into a full queue
    cout << "\n\n--- Testing Overflow ---\n";
    q.enqueue(60);

    // 3. Dequeue two elements
    cout << "\n\n--- Dequeue ---\n";
    q.dequeue();
    q.dequeue();

    cout << "\nFront: " << q.Front();
    cout << "\nBack: " << q.Back();
    cout << "\nSize: " << q.getSize();

    // 4. Test circular wrap-around
    cout << "\n\n--- Testing Wrap Around ---\n";
    q.enqueue(60);
    q.enqueue(70);

    cout << "\nFront: " << q.Front();
    cout << "\nBack: " << q.Back();
    cout << "\nSize: " << q.getSize();
    cout << "\nFull: " << q.isFull();

    // 5. Empty the queue
    cout << "\n\n--- Emptying Queue ---\n";
    while (!q.isEmpty())
    {
        cout << "\nRemoving: " << q.Front();
        q.dequeue();
    }

    cout << "\nEmpty: " << q.isEmpty();

    // 6. Test underflow
    cout << "\n\n--- Testing Underflow ---\n";
    q.dequeue();

    cout << "\n\n";
    return 0;
}
