// #include <iostream>
// #include <vector>
// using namespace std;

// class MyQueue {
//     vector<int> item;
//     int front, rear;

// public:
//     MyQueue(int size) {
//         item.resize(size);
//         front = 0;
//         rear = -1;
//     }

//     bool isEmpty() {
//         return front > rear;
//     }

//     bool isFull() {
//         return rear == item.size() - 1;
//     }

//     void enqueue(int x) {
//         if (isFull()) {
//             cout << "Queue Overflow! Cannot enqueue " << x << endl;
//             return;
//         }
//         item[++rear] = x;
//     }

//     int dequeue() {
//         if (isEmpty()) {
//             cout << "Queue Underflow!" << endl;
//             return -1;
//         }

//         int value = item[front++];

//         if (front > rear) {
//             front = 0;
//             rear = -1;
//         }

//         return value;
//     }
// };

// int main() {
//     MyQueue q(5);

//     q.enqueue(1);
//     q.enqueue(2);
//     q.enqueue(3);
//     q.enqueue(4);
//     q.enqueue(5);
//     q.enqueue(6);

//     for (int i = 0; i < 5; i++)
//         cout << q.dequeue() << endl;

//     cout << q.dequeue() << endl;

//     q.enqueue(10);
//     q.enqueue(20);

//     cout << q.dequeue() << endl;
//     cout << q.dequeue() << endl;

//     return 0;
// }








//decending 

#include <bits/stdc++.h>
using namespace std;

// Insert at index i
void arrayInsertion(vector<int>& arr, int i, int data) {
    int n = arr.size();
    arr.push_back(0);

    for (int j = n - 1; j >= i; j--)
        arr[j + 1] = arr[j];

    arr[i] = data;
}

// Delete from index i
int arrayDeletion(vector<int>& arr, int i) {
    int temp = arr[i];

    for (int j = i + 1; j < arr.size(); j++)
        arr[j - 1] = arr[j];

    arr.pop_back();
    return temp;
}

// Enqueue (Descending Order)
void enqueue(vector<int>& arr, int data) {
    int i = 0;
    int n = arr.size();

    // Keep array in descending order
    while (i < n && data <= arr[i])
        i++;

    arrayInsertion(arr, i, data);
}

// Dequeue highest priority (largest element)
int dequeue(vector<int>& arr) {
    if (arr.empty()) {
        cout << "Priority Queue is empty!" << endl;
        return -1;
    }

    return arrayDeletion(arr, 0);
}

int main() {
    vector<int> pq;

    enqueue(pq, 10);
    enqueue(pq, 7);
    enqueue(pq, 6);
    enqueue(pq, 5);
    enqueue(pq, 8);
    enqueue(pq, 11);

    cout << "Priority Queue: ";
    for (int x : pq)
        cout << x << " ";

    cout << "\nDequeued: " << dequeue(pq);
    cout << "\nDequeued: " << dequeue(pq);
    cout << "\nDequeued: " << dequeue(pq);
    cout << "\nDequeued: " << dequeue(pq);
    cout << "\nDequeued: " << dequeue(pq);

    cout << "\nRemaining Queue: ";
    for (int x : pq)
        cout << x << " ";

    return 0;
}




