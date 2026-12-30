//ascending 

#include <bits/stdc++.h>
using namespace std;

// Insert an element at index i
void arrayinsertion(vector<int>& arr, int i, int data)
{
    int n = arr.size();

    arr.push_back(0);

    for (int j = n - 1; j >= i; j--)
    {
        arr[j + 1] = arr[j];
    }

    arr[i] = data;
}

// Delete element from index i
int arraydeletion(vector<int>& arr, int i)
{
    int n = arr.size();
    int temp = arr[i];

    for (int j = i + 1; j < n; j++)
    {
        arr[j - 1] = arr[j];
    }

    arr.pop_back();

    return temp;
}

// Insert into priority queue
void enqueue(vector<int>& arr, int data)
{
    int i = 0;
    int n = arr.size();

    // Keep the array in ascending order
    while (i < n && data >= arr[i])
    {
        i++;
    }

    arrayinsertion(arr, i, data);
}

// Remove highest-priority element (smallest value)
int dequeue(vector<int>& arr)
{
    if (arr.empty())
    {
        cout << "Priority Queue is empty!" << endl;
        return -1;
    }

    int temp = arr[0];
    arraydeletion(arr, 0);

    return temp;
}

int main()
{
    vector<int> pq;

    enqueue(pq, 10);
    enqueue(pq, 7);
    enqueue(pq, 6);
    enqueue(pq, 5);
    enqueue(pq, 8);
    enqueue(pq, 11);

    cout << "Priority Queue: ";
    for (auto i : pq)
        cout << i << ",";

    cout << endl;

    cout << "Dequeued: " << dequeue(pq) << endl;
    cout << "Dequeued: " << dequeue(pq) << endl;
    cout << "Dequeued: " << dequeue(pq) << endl;
    cout << "Dequeued: " << dequeue(pq) << endl;
    cout << "Dequeued: " << dequeue(pq) << endl;

    cout << "Remaining Queue: ";
    for (auto i : pq)
        cout << i << ",";

    cout << endl;

    return 0;
}