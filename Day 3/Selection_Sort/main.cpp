#include <iostream>

using namespace std;

class Node
{
public:
    int val;
    Node* next;

    Node(int v)
    {
        val = v;
        next = nullptr;
    }
};

class LinkedList
{
    Node* head;

public:
    LinkedList()
    {
        head = nullptr;
    }

    void insertEnd(int num)
    {
        Node* newNode = new Node(num);

        if(head == nullptr)
        {
            newNode->next = head;
            head = newNode;
            return;
        }

        Node* temp = head;


        while(temp->next != nullptr)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        return;
    }

    void Display()
    {
        Node* temp = head;
        while(temp != nullptr)
        {
            cout << temp->val << " -> ";
            temp = temp->next;
        }

        cout << "NULL\n";
    }

    void swapVal(int& a, int& b)
    {
        int temp = a;
        a = b;
        b = temp;
    }

    void SelectionSort()
    {
        Node* minNode;
        Node* current = head;
        Node* temp;
        while(current->next != nullptr)
        {
            temp = current;
            minNode = current;
            if(temp == nullptr)
            {
                return;
            }
            while(temp != nullptr)
            {
                if(minNode->val > temp->val)
                {
                    minNode = temp;
                }
                temp = temp->next;
            }

            swapVal(current->val, minNode->val);
            current = current->next;
        }
    }

};

int main()
{
    LinkedList l1;
    l1.insertEnd(3);
    l1.insertEnd(10);
    l1.insertEnd(5);
    l1.insertEnd(2);

    l1.Display();

    l1.SelectionSort();
    l1.Display();
    return 0;
}
