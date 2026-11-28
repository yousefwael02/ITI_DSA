//	// 1- insert node after given node
//        void InsertAfter(int data, int afterData);
//        // 2- insert node before given node
//	void InsertBefore(int data, int beforeData);
//	// 3- get number of nodes
//        int GetCount();
//        // 4- get data in the given
//        4.a- int GetDataByIndex(int index);
//        //mylist.GetDataByIndex(0)
//        //mylist.GetDataByIndex(1)
//        //mylist.GetDataByIndex(2)
//        4.b- Overloading Operator for []
//        mylist[0]
//        mylist[1]

#include <iostream>

using namespace std;

class Node
{
public:
    int data;
    Node* next;
    Node(int val)
    {
        data = val;
        next = nullptr;
    }
};

class LinkedList
{
    Node* head;
    int size;

public:
    LinkedList()
    {
        head = nullptr;
        size = 0;
    }

    void insertBeginning(int val)
    {
        Node* newNode = new Node(val);
        newNode->next = head;
        head = newNode;
        size++;
    }

    void insertEnd(int val)
    {
        if (head == nullptr)
        {
            insertBeginning(val);
            return;
        }

        Node* temp = head;
        Node* newNode = new Node(val);
        while(temp->next != nullptr)
        {
            temp = temp->next;
        }

        temp->next = newNode;
        size++;
        return;
    }

    void displayList()
    {
        Node* current = head;
        while(current != nullptr)
        {
            cout << current->data << " -> ";
            current = current->next;
        }
        cout << "NULL" << endl;
    }

    void insertAfter(int data, int afterData)
    {
        Node* newNode = new Node(data);
        Node* current = this->head;
        while(current != nullptr)
        {
            if (current->data == afterData)
            {
                Node* temp = current->next;
                current->next = newNode;
                newNode->next = temp;
                size++;
                return;
            } else
            {
                current = current->next;
            }
        }
    }

    void insertBefore(int data, int beforeData)
    {
        Node* current = this->head;
        Node* newNode = new Node(data);

        while(current->next != nullptr)
        {
            if(current->next->data == beforeData)
            {
                Node* temp = current->next;
                current->next = newNode;
                newNode->next = temp;
                size++;
                return;
            } else
            {
                current = current->next;
            }

        }
    }

    int getSize()
    {
        return size;
    }

    int getByIndex(int index)
    {
        int current = 0;
        Node* temp = this->head;
        while(current < size)
        {
            if (current == index)
            {
                return temp->data;
            } else
            {
                temp = temp->next;
                current++;
            }
        }

        return -1;
    }

    int operator[](int index)
    {
        getByIndex(index);
    }

    ~LinkedList()
    {
        Node* current = head;
        while (current != nullptr)
        {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
    }
};

int main()
{
    LinkedList l1;
    l1.insertEnd(10);
    l1.insertEnd(20);
    l1.insertBeginning(5);

    l1.displayList(); // 5 -> 10 -> 20 -> NULL

    l1.insertAfter(7, 5);
    l1.displayList(); // 5 -> 7 -> 10 -> 20 -> NULL

    l1.insertBefore(6,7);
    l1.displayList(); // 5 -> 6 -> 7 -> 10 -> 20 -> NULL

    cout << "Number of Nodes so far: " << l1.getSize();

    cout << "\nData at index 2: " << l1.getByIndex(2);

    cout << "\nData at index 1 by overloading: " << l1[1];
    return 0;
}
