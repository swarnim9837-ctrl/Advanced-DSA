#include <bits/stdc++.h>
using namespace std;

struct node {
    int data;
    node *next;
};

node *rear, *front;

node* getnode() {
    node *p;
    p = new node;
    return p;
}

void initialize() {
    rear = NULL;
    front = NULL;
}

bool isempty() {
    if (front == NULL)
        return true;
    else
        return false;
}

void enqueue(int x) {
    node *temp;
    temp = getnode();

    temp->data = x;
    temp->next = NULL;

    if (rear != NULL)
        rear->next = temp;
    else
        front = temp;

    rear = temp;
}

int dequeue() {
    if (front == NULL) {
        cout << "Underflow";
        exit(1);
    }

    node *temp;
    temp = front;

    front = front->next;

    int x = temp->data;
    delete temp;

    if (front == NULL)
        rear = NULL;

    return x;
}

int main() {
    initialize();

    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);

    cout << dequeue() << endl;
    cout << dequeue() << endl;
    cout << dequeue() << endl;
    cout << dequeue() << endl;
    cout << dequeue() << endl;

    return 0;
}