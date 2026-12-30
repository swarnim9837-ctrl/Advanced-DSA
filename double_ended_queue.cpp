#include <bits/stdc++.h>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

Node* GetNode() {
    return new Node();
}

void InsertFront(Node*& Front, Node*& Rear, int x) {
    Node* P = GetNode();
    P->data = x;
    P->prev = NULL;
    P->next = Front;
    
    if (Front != NULL) {
        Front->prev = P;
    } else {
        Rear = P;
    }
    Front = P;
}

void InsertRear(Node*& Front, Node*& Rear, int x) {
    Node* P = GetNode();
    P->data = x;
    P->next = NULL;
    P->prev = Rear;
    
    if (Rear != NULL) {
        Rear->next = P;
    } else {
        Front = P;
    }
    Rear = P;
}

void DeleteFront(Node*& Front, Node*& Rear) {
    if (Front == NULL) return;
    Node* temp = Front;
    Front = Front->next;
    
    if (Front == NULL) {
        Rear = NULL;
    } else {
        Front->prev = NULL;
    }
    delete temp;
}

void DeleteRear(Node*& Front, Node*& Rear) {
    if (Rear == NULL) return;
    Node* temp = Rear;
    Rear = Rear->prev;
    
    if (Rear == NULL) {
        Front = NULL;
    } else {
        Rear->next = NULL;
    }
    delete temp;
}

void PrintDeque(Node* Front) {
    while (Front != NULL) {
        cout << Front->data << " ";
        Front = Front->next;
    }
    cout << endl;
}

int main() {
    Node* Front = NULL;
    Node* Rear = NULL;

    InsertRear(Front, Rear, 10);
    InsertRear(Front, Rear, 20);
    InsertFront(Front, Rear, 5);
    
    PrintDeque(Front);
    
    DeleteFront(Front, Rear);
    PrintDeque(Front);
    
    DeleteRear(Front, Rear);
    PrintDeque(Front);

    return 0;
}