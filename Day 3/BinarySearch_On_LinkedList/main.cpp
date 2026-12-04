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

    void Insert(int data)
    {
        Node* newNode = new Node(data);
        if (head == nullptr)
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

    void displayList()
    {
        Node* current = head;
        while(current != nullptr)
        {
            cout << current->val << " -> ";
            current = current->next;
        }
        cout << "NULL" << endl;
    }

    bool BinarySearch(int target)
    {
        Node* left = head;
        Node* right = nullptr;

        while(left != right)
        {
            Node* slow = left;
            Node* fast = left;

            while(fast != right && fast->next != right)
            {
                slow = slow->next;
                fast = fast->next->next;
            }

            Node* mid = slow;

            if(mid->val == target)
            {
                return true;
            }
            else if(mid->val < target)
            {
                left = mid->next;
            }
            else
            {
                right = mid;
            }
        }

        return false;
    }

};


int main()
{
    LinkedList l1;
    l1.Insert(2);
    l1.Insert(5);
    l1.Insert(10);
    l1.Insert(20);

    cout << l1.BinarySearch(15);
    return 0;
}
