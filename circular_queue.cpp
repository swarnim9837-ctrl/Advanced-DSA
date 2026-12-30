
#include <bits/stdc++.h>
using namespace std;

class MyCircularQueue {
    vector<int> item;
    int rear;
    int front;
    int capacity;
    
    public:
    MyCircularQueue(int m) {
        capacity = m;
        item.resize(m);
        // Both start at -1 to clearly indicate an empty queue
        rear = -1;
        front = -1; 
    }
    
    bool isempty() {
        return front == -1;
    }
    
    // The queue is full if the next position of 'rear' hits 'front'
    bool isfull() {
        return (rear + 1) % capacity == front;
    }
    
    void enqueue(int x) {
        // OVERFLOW CHECK
        if (isfull()) {
            cout << "Queue Overflow! Cannot enqueue " << x << endl;
            return;
        }
        
        // If queue is completely empty, initialize front to 0
        if (isempty()) {
            front = 0;
            rear = 0;
        } else {
            rear = (rear + 1) % capacity;
        }
        
        item[rear] = x;
    }
    
    int dequeue() {
        // UNDERFLOW CHECK
        if (isempty()) {
            cout << "Queue Underflow! The queue is already empty." << endl;
            return -1;
        }
        
        int x = item[front];
        
        // If 'front' caught up to 'rear', we just removed the last item. 
        // Reset the queue to its completely empty state.
        if (front == rear) {
            front = -1;
            rear = -1;
        } else {
            // Otherwise, move front forward circularly
            front = (front + 1) % capacity;
        }
        
        return x;
    }
};

int main() {
    MyCircularQueue q(5);
    
    // Fill the queue to capacity (5 items)
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.enqueue(40);
    q.enqueue(50);
    
    // THIS WILL TRIGGER OVERFLOW
    q.enqueue(60); 
    
    // Remove two items to create space
    cout << "Dequeued: " << q.dequeue() << endl; 
    cout << "Dequeued: " << q.dequeue() << endl; 
    
    // Add two items back into the freed space (wrapping around)
    q.enqueue(60); 
    q.enqueue(70);
    
    // THIS WILL TRIGGER OVERFLOW AGAIN
    q.enqueue(80);
    
    // Empty out the entire queue
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    
    // THIS WILL TRIGGER UNDERFLOW
    cout << "Dequeued: " << q.dequeue() << endl;
    
    return 0;
}
