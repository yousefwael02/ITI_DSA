#include <iostream>
#include <vector>
using namespace std;


void swapVal(int& a, int& b)
{
    int temp = a;
    a = b;
    b = temp;
}

void InsertionSort(vector<int>& arr, int size)
{
    for(int i = 1; i < size; i++)
    {
        int j = i;
        while(arr[j-1] > arr[j] && j > 0)
        {
            swapVal(arr[j-1], arr[j]);
            j--;
        }
    }
}

int main()
{
    int arrSize = 5;
    vector<int> arr = {1,4,10,3,7};
    InsertionSort(arr, arrSize);

    for(int i = 0; i < arrSize; i++)
    {
        cout << arr[i] << "\t";
    }
    return 0;
}
