#include <bits/stdc++.h>
using namespace std;

class priorityQueue
{
    int arr[100], rear, M;

public:
    priorityQueue(int size)
    {
        M = size;
        rear = -1;
    }
    void Enqueue(int num)
    {
        if (rear == M - 1)
        {
            cout << "Overflow";
            cout << endl;
            return;
        }
        for (int i = rear; i >= 0 && arr[i] > num; i--)
        {
            arr[i + 1] = arr[i];
        }
        arr[rear + 1] = num;
        rear++;
    }
    int  Dequeue()
    {
        if (rear == -1)
        {
            cout << "Underflow";
            cout << endl;
            return -1;
        }
        int num = arr[0];
        for (int i = 0; i < rear; i++)
        {
            arr[i] = arr[i + 1];
        }
        cout << "Deleted element is: " << num << endl;
        rear--;
        return num;
    }
    bool isEmpty()
    {
        return rear == -1;
    }   
    int peek()
    {
        if (rear == -1)
        {
            cout << "Queue is empty";
            cout << endl;
            return -1;
        }
        return arr[0];
    }
    void display()
    {
        if (rear == -1  )
        {
            cout << "Queue is empty";
            cout << endl;
            return;
        }
        cout << "Queue elements are" << endl;
        for (int i = 0 ; i <= rear; i++)
        {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};



int main()
{
    int size;
    cout << "Enter the size of the queue: ";
    cin >> size;
    priorityQueue PQ(size);

    PQ.Enqueue(20);
    PQ.Enqueue(50);
    PQ.Enqueue(40);
    PQ.Enqueue(40);
    PQ.Enqueue(10);
    PQ.Enqueue(30);
    PQ.display();
    cout<<PQ.peek () << endl;

    return 0;
}