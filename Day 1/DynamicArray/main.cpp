
#include <iostream>
#include <stdexcept>
using namespace std;

template <typename T>
class MyVector
{
    int Size;
    int Capacity;
    T* arr;

    void doubleSize()
    {
        if (Size == Capacity)
        {
            Capacity *= 2;
            T* temp = new T[Capacity];

            for (int i = 0; i < Size; i++)
            {
                temp[i] = arr[i];
            }

            delete[] arr;
            arr = temp;
        }
    }

public:

    MyVector(int C)
    {
        Capacity = (C > 0) ? C : 2;
        Size = 0;
        arr = new T[Capacity];
    }

    MyVector()
    {
        Capacity = 2;
        Size = 0;
        arr = new T[Capacity];
    }

    // Copy Constructor
    MyVector(const MyVector& other)
    {
        Size = other.Size;
        Capacity = other.Capacity;

        arr = new T[Capacity];

        for (int i = 0; i < Size; i++)
        {
            arr[i] = other.arr[i];
        }
    }

    // Copy Assignment Operator
    MyVector& operator=(const MyVector& other)
    {
        if (this != &other)
        {
            T* temp = new T[other.Capacity];

            for (int i = 0; i < other.Size; i++)
            {
                temp[i] = other.arr[i];
            }

            delete[] arr;

            arr = temp;
            Size = other.Size;
            Capacity = other.Capacity;
        }

        return *this;
    }

    void pushBack(T val)
    {
        if (Size == Capacity)
            doubleSize();

        arr[Size] = val;
        Size++;
    }

    void popBack()
    {
        if (Size > 0)
            Size--;
    }

    T& operator[](int index)
    {
        if (index < 0 || index >= Size)
        {
            cout << "\nOut of Range";
        } else
        {
            return arr[index];
        }
    }

    int getSize()
    {
        return Size;
    }

    int getCapacity()
    {
        return Capacity;
    }

    void clear()
    {
        Size = 0;
    }

    ~MyVector()
    {
        delete[] arr;
    }
};

int main()
{
    MyVector<int> v1;

    v1.pushBack(10);
    v1.pushBack(20);

    // Test copy constructor
    MyVector<int> v2 = v1;

    // Modify v2
    v2[0] = 100;

    cout << "v1: ";
    for (int i = 0; i < v1.getSize(); i++)
        cout << v1[i] << " ";

    cout << "\nv2: ";
    for (int i = 0; i < v2.getSize(); i++)
        cout << v2[i] << " ";

    // Test assignment operator
    MyVector<int> v3;
    v3 = v1;

    return 0;
}
