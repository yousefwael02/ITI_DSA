//Lab 2 — Compute Factorial Using an Explicit Stack (No Recursion)
//Given a non-negative integer n, write a program to compute its factorial (n!) using an explicit stack data structure (without using recursion).

#include <iostream>

using namespace std;

class Stack
{
private:
    int* stk;
    int tos;
    int size;

    void push(int val)
    {
        stk[tos] = val;
        tos++;
    }

    int pop()
    {
        return stk[--tos];
    }


public:
    Stack(int s)
    {
        size = s;
        tos = 0;
        stk = new int[size];
    }

    int computeFactorial()
    {
        for(int i = 1; i <= size; i++)
        {
            push(i);
        }

        int result = 1;
        for (int i = 0; i < size; i++)
        {
            result *= stk[i];
        }

        return result;
    }
};

int main()
{
    Stack s1(2);
    cout << s1.computeFactorial();
    return 0;
}
