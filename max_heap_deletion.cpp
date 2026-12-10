#include <bits/stdc++.h>
using namespace std;

vector<int> insert_maxHeap(vector<int> arr, int N, int X)
{
    arr.push_back(X);
    int index = 0;

    while (index > 0)
    {
        int parent = (index - 1) / 2;

        if (arr[parent] < arr[index])
        {
            swap(arr[parent], arr[index]);
            index = parent;
        }
        else
            break;
    }
    return arr;
}

vector<int> delete_maxHeap(vector<int> arr, int N)
{
    arr[0] = arr[N - 1];
    arr.pop_back();

    int i = 0;

    while (true)
    {
        int largest = i;
        int left = 2 * i + 1;
        int right = 2 * i + 2;

        if (left < N && arr[left] > arr[i])
            largest = left;

        if (right < N && arr[right] > arr[i])
            largest = right;

        if (largest == i)
            break;

        swap(arr[largest], arr[i]);
        i = largest;
    }
    return arr;
}

int main()
{

    int N, X;
    cout << "Enter number of elements: ";
    cin >> N;
    vector<int> arr(N);
    cout << "Enter Max Heap elements: ";
    for (int i = 0; i < N; i++)
    {
        cin >> arr[i];
    }
    cout << "Enter element to insert: ";
    cin >> X;

    arr = insert_maxHeap(arr, N, X);

    cout << "Max Heap after insertion: ";
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }

    arr = delete_maxHeap(arr, N);

    cout << "\nMax Heap after deletion: ";
    for (int i = 0; i < arr.size(); i++)
    {
        cout << arr[i] << " ";
    }

    return 0;
}