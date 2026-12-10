#include <iostream>
using namespace std;

class Node
{
public:
    int value;
    Node *next;

    Node(int value)
    {
        this->value = value;
        this->next = NULL;
    }
};

class Queue
{
private:
    Node *front;
    Node *rear;

public:
    Queue()
    {
        front = NULL;
        rear = NULL;
    }

    int enqueue(int value)
    {
        Node *ptr = new Node(value);
        if (front == NULL)
        {
            front = rear = ptr;
            rear->next = front;
        }
        else
        {
            rear->next = ptr;
            rear = ptr;
            rear->next = front;
        }
        return value;
    }

    int dequeue()
    {
        if (front == NULL)
        {
            cout << "Queue is empty" << endl;
            return -1;
        }
        Node *temp = front;
        int value = front->value;
        cout << "Deleted element is: " << value << endl;
        front = front->next;
        rear->next = front;
        delete temp;

        if (front == NULL)
        {
            rear = NULL;
        }
        return value;
    }

    void display()
    {
        if (front == NULL)
        {
            cout << "Queue is empty" << endl;
            return;
        }
        Node *temp = front;
        cout << "Queue elements are: ";
        while (temp != rear)
        {
            cout << temp->value << " ";
            temp = temp->next;
        }
        cout << temp->value << " "; 
        cout << endl;
    }
};

int main()
{
    Queue q;
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();
    q.dequeue();
    q.display();
    return 0;
}