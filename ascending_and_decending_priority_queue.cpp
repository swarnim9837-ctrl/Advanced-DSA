//ascending order

// #include <bits/stdc++.h>
// using namespace std;

// struct node {
//     int data;
//     node* next;
// }; 

// node* getnode() {
//     node *p;
//     p = new node;
//     return p;
// }

// node *enqueue(node *pq, int x) { 
//     node *newnode = getnode();
//     newnode->data = x;
    
//     node *p, *q;
//     p = pq;
//     q = NULL;
    
//     while(p != NULL && x >= p->data) {
//         q = p;
//         p = p->next;
//     }
    
//     if(q != NULL) {
//         q->next = newnode;
//         newnode->next = p;
//     }
//     else {
//         newnode->next = pq;
//         pq = newnode;
//     }
//     return pq;
// }

// void traverse(node *head) { 
//     node *p;
//     p = head;
    
//     while(p != NULL) { 
//         cout << p->data << " ";
//         p = p->next;
//     }
// }
// node *dequeue(node *pq){
//     node *p;
//     p=pq;
//     pq=pq->next;
//     int x=p->data;
//     cout<<"deleted info is "<<x<<endl;
//     delete(p);
//     return pq;
// }

// int main() {
//     node *pq = NULL;
    
//     pq = enqueue(pq, 10);
//     pq = enqueue(pq, 6);
//     pq = enqueue(pq, 7);
//     pq = enqueue(pq, 8);
//     pq = enqueue(pq, 11);
//     traverse(pq);
//     pq=dequeue(pq);
//     traverse(pq);

    
//     return 0;
// }


//decending order


#include <bits/stdc++.h>
using namespace std;

struct node {
    int data;
    node* next;
};

node* getnode() {
    node *p;
    p = new node;
    return p;
}

node *enqueue(node *pq, int x) {
    node *newnode = getnode();
    newnode->data = x;

    node *p, *q;
    p = pq;
    q = NULL;

    // Descending order
    while(p != NULL && x <= p->data) {
        q = p;
        p = p->next;
    }

    if(q != NULL) {
        q->next = newnode;
        newnode->next = p;
    }
    else {
        newnode->next = pq;
        pq = newnode;
    }

    return pq;
}

void traverse(node *head) {
    node *p;
    p = head;

    while(p != NULL) {
        cout << p->data << " ";
        p = p->next;
    }
}

node *dequeue(node *pq) {
    if(pq == NULL) {
        cout << "Queue is empty" << endl;
        return pq;
    }

    node *p;
    p = pq;
    pq = pq->next;

    int x = p->data;

    cout << "deleted info is " << x << endl;

    delete(p);

    return pq;
}

int main() {
    node *pq = NULL;

    pq = enqueue(pq, 10);
    pq = enqueue(pq, 6);
    pq = enqueue(pq, 7);
    pq = enqueue(pq, 8);
    pq = enqueue(pq, 11);

    cout << "Descending Priority Queue: ";
    traverse(pq);

    cout << endl;

    pq = dequeue(pq);

    cout << "After Dequeue: ";
    traverse(pq);

    return 0;
}