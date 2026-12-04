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
private:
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

    void swapVal(int& num1, int& num2)
    {
        int temp = num1;
        num1 = num2;
        num2 = temp;
    }

    void bubbleSort()
    {
        if(head == nullptr || head->next == nullptr)
            return;

        bool flag;
        Node* temp;
        Node* last = nullptr;
        do
        {
            flag = false;
            temp = head;
            while(temp->next != last)
            {
                if(temp->val > temp->next->val)
                {
                    swapVal(temp->val, temp->next->val);
                    flag = true;
                }

                temp = temp->next;
            }
            last = temp;
        } while(flag);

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

    l1.bubbleSort();
    l1.Display();

    return 0;
}
