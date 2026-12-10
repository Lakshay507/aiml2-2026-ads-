#include <iostream>
using namespace std;

#define MAX 5

class Deque
{
    int arr[MAX];
    int front, rear;

public:
    Deque()
    {
        front = -1;
        rear = -1;
    }

    // Check if deque is empty
    bool isEmpty()
    {
        return front == -1;
    }

    // Check if deque is full
    bool isFull()
    {
        return (front == 0 && rear == MAX - 1) || (front == rear + 1);
    }

    // Insert at front
    void insertFront(int x)
    {
        if (isFull())
        {
            cout << "Deque Overflow\n";
            return;
        }

        if (isEmpty())
        {
            front = rear = 0;
        }
        else if (front == 0)
        {
            front = MAX - 1;
        }
        else
        {
            front--;
        }

        arr[front] = x;
    }

    // Insert at rear
    void insertRear(int x)
    {
        if (isFull())
        {
            cout << "Deque Overflow\n";
            return;
        }

        if (isEmpty())
        {
            front = rear = 0;
        }
        else if (rear == MAX - 1)
        {
            rear = 0;
        }
        else
        {
            rear++;
        }

        arr[rear] = x;
    }

    // Delete from front
    void deleteFront()
    {
        if (isEmpty())
        {
            cout << "Deque Underflow\n";
            return;
        }

        cout << "Deleted: " << arr[front] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (front == MAX - 1)
        {
            front = 0;
        }
        else
        {
            front++;
        }
    }

    // Delete from rear
    void deleteRear()
    {
        if (isEmpty())
        {
            cout << "Deque Underflow\n";
            return;
        }

        cout << "Deleted: " << arr[rear] << endl;

        if (front == rear)
        {
            front = rear = -1;
        }
        else if (rear == 0)
        {
            rear = MAX - 1;
        }
        else
        {
            rear--;
        }
    }

    // Display deque
    void display()
    {
        if (isEmpty())
        {
            cout << "Deque is empty\n";
            return;
        }

        cout << "Deque: ";

        int i = front;

        while (true)
        {
            cout << arr[i] << " ";

            if (i == rear)
                break;

            i = (i + 1) % MAX;
        }

        cout << endl;
    }
};

int main()
{
    Deque dq;

    dq.insertRear(10);
    dq.insertRear(20);
    dq.insertRear(30);

    dq.insertFront(5);
    dq.insertFront(1);

    dq.display();

    dq.deleteFront();
    dq.display();

    dq.deleteRear();
    dq.display();

    return 0;
}