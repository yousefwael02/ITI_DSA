#include <iostream>
#include <string>
using namespace std;

class Node
{
public:
    string key;
    string value;
    Node* next;
    Node(string key, string val)
    {
        this->key = key;
        this->value = val;
        next = nullptr;
    }
};

class HashTable
{
    int size;
    Node** table;
public:
    HashTable(int size)
    {
        this->size = size;
        table = new Node*[size];
        for(int i = 0; i < size; i++)
        {
            table[i] = nullptr;
        }
    }

    int hashFunction(string key)
    {
        unsigned long int hashValue = 0;
        for(char c : key)
        {
            hashValue = hashValue * 31 + c;
        }

        return hashValue % size;
    }

    void insert(string key, string value)
    {
        int index = hashFunction(key);

        Node* current = table[index];
        while(current != nullptr)
        {
            if(current->key == key)
            {
                current->value = value;
                return;
            }
            current = current->next;
        }

        Node* newNode = new Node(key, value);

        newNode->next = table[index];

        table[index] = newNode;
    }

    string search(string key)
    {
        int index = hashFunction(key);
        Node* current = table[index];

        while(current != nullptr)
        {
            if (current->key == key)
                return current->value;

            current = current->next;
        }
        return "Key Not Found";
    }

    void display()
    {
        for(int i = 0; i < size; i++)
        {
            Node* current = table[i];
            cout << "index " << i << " : ";
            while(current != nullptr)
            {
                cout << current->key << " : " << current->value << " , ";
                current = current->next;
            }
            cout << endl;
        }
    }

    ~HashTable()
    {
        for(int i = 0; i < size; i++)
        {
            Node* current = table[i];
            while(current != nullptr)
            {
                Node* temp = current;
                current = current->next;
                delete temp;
            }
            //cout << endl;
        }
        delete[] table;
    }
};


int main()
{
    HashTable a(10);
    cout << a.hashFunction("abc") << endl;
    cout << a.hashFunction("cab") << endl;
    cout << a.hashFunction("bac") << endl;
    cout << a.hashFunction("aaa") << endl;

    a.insert("name", "yousef");
    a.insert("age", "30");
    a.insert("abc", "ahmed");
    a.insert("bac", "mark");
    cout << a.search("name") << endl;
    cout << a.search("abc") << endl;
    cout << a.search("bac") << endl;
    cout << a.search("age") << endl;

    a.insert("age", "60");
    a.insert("abc", "mina");
    cout << a.search("name") << endl;
    cout << a.search("abc") << endl;
    cout << a.search("bac") << endl;
    cout << a.search("age") << endl;

    a.display();

    return 0;
}
