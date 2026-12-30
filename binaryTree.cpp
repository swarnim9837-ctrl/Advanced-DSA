// // #include <bits/stdc++.h>

// // using namespace std;

// // class Node
// // {
// // public:
// //     char data;
// //     Node *left;
// //     Node *right;
// // };

// // Node *MakeNode(char x)
// // {
// //     Node *p;

// //     p = new Node;

// //     p->data = x;
// //     p->left = NULL;
// //     p->right = NULL;

// //     return p;
// // }

// // void Preorder(Node *t)
// // {
// //     if (t != NULL)
// //     {
// //         cout << t->data << " ";

// //         Preorder(t->left);
// //         Preorder(t->right);
// //     }
// // }

// // void Inorder(Node *t)
// // {
// //     if (t != NULL)
// //     {
// //         Inorder(t->left);

// //         cout << t->data << " ";

// //         Inorder(t->right);
// //     }
// // }

// // void Postorder(Node *t)
// // {
// //     if (t != NULL)
// //     {
// //         Postorder(t->left);
// //         Postorder(t->right);

// //         cout << t->data << " ";
// //     }
// // }

// // int main()
// // {
// //     Node *root = NULL;

// //     root = MakeNode('C');

// //     root->left = MakeNode('X');
// //     root->right = MakeNode('Y');

// //     root->left->left = MakeNode('T');

// //     root->right->left = MakeNode('T');
// //     root->right->right = MakeNode('T');

// //     cout << "Preorder: ";
// //     Preorder(root);

// //     cout << endl;

// //     cout << "Inorder: ";
// //     Inorder(root);

// //     cout << endl;

// //     cout << "Postorder: ";
// //     Postorder(root);

// //     return 0;
// // }






// // Binary Tree using Inorder, Preorder and Postorder

// #include <bits/stdc++.h>
// using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *left;
//     Node *right;
// };

// Node *MakeNode(int x)
// {
//     Node *p;
//     p = new Node;

//     p->data = x;
//     p->left = NULL;
//     p->right = NULL;

//     return p;
// }

// // PREORDER: Root -> Left -> Right
// void Preorder(Node *t)
// {
//     if (t != NULL)
//     {
//         cout << t->data << " ";
//         Preorder(t->left);
//         Preorder(t->right);
//     }
// }

// // INORDER: Left -> Root -> Right
// void Inorder(Node *t)
// {
//     if (t != NULL)
//     {
//         Inorder(t->left);
//         cout << t->data << " ";
//         Inorder(t->right);
//     }
// }

// // POSTORDER: Left -> Right -> Root
// void Postorder(Node *t)
// {
//     if (t != NULL)
//     {
//         Postorder(t->left);
//         Postorder(t->right);
//         cout << t->data << " ";
//     }
// }

// // CREATE BINARY TREE
// void CreateTree(Node *t)
// {
//     int choice;
//     int x;

//     cout << "Whether left child of " << t->data
//          << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter left child: ";
//         cin >> x;

//         Node *p = MakeNode(x);
//         t->left = p;

//         CreateTree(p);
//     }

//     cout << "Whether right child of " << t->data
//          << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter right child: ";
//         cin >> x;

//         Node *p = MakeNode(x);
//         t->right = p;

//         CreateTree(p);
//     }
// }

// int main()
// {
//     int x;

//     cout << "Enter root node: ";
//     cin >> x;

//     Node *root = NULL;

//     root = MakeNode(x);

//     CreateTree(root);

//     cout << endl;

//     cout << "Preorder  : ";
//     Preorder(root);

//     cout << endl;

//     cout << "Inorder   : ";
//     Inorder(root);

//     cout << endl;

//     cout << "Postorder : ";
//     Postorder(root);

//     cout << endl;

//     return 0;
// }


//total count 
// #include <bits/stdc++.h>
// using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *left;
//     Node *right;
// };

// Node *MakeNode(int x)
// {
//     Node *p = new Node;
//     p->data = x;
//     p->left = NULL;
//     p->right = NULL;
//     return p;
// }

// void CreateTree(Node *t)
// {
//     int choice, x;

//     cout << "Whether left child of " << t->data << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter left child: ";
//         cin >> x;
//         Node *p = MakeNode(x);
//         t->left = p;
//         CreateTree(p);
//     }

//     cout << "Whether right child of " << t->data << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter right child: ";
//         cin >> x;
//         Node *p = MakeNode(x);
//         t->right = p;
//         CreateTree(p);
//     }
// }

// int CountNodes(Node *t)
// {
//     if (t == NULL)
//         return 0;

//     return 1 + CountNodes(t->left) + CountNodes(t->right);
// }

// int main()
// {
//     int x;

//     cout << "Enter root node: ";
//     cin >> x;

//     Node *root = MakeNode(x);

//     CreateTree(root);

//     cout << "Total Nodes: " << CountNodes(root);

//     return 0;
// }

//count N0
// #include <bits/stdc++.h>
// using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *left;
//     Node *right;
// };

// Node *MakeNode(int x)
// {
//     Node *p = new Node;
//     p->data = x;
//     p->left = NULL;
//     p->right = NULL;
//     return p;
// }

// void CreateTree(Node *t)
// {
//     int choice, x;

//     cout << "Whether left child of " << t->data << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter left child: ";
//         cin >> x;
//         Node *p = MakeNode(x);
//         t->left = p;
//         CreateTree(p);
//     }

//     cout << "Whether right child of " << t->data << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter right child: ";
//         cin >> x;
//         Node *p = MakeNode(x);
//         t->right = p;
//         CreateTree(p);
//     }
// }

// int CountLeaf(Node *t)
// {
//     if (t == NULL)
//         return 0;

//     if (t->left == NULL && t->right == NULL)
//         return 1;

//     return CountLeaf(t->left) + CountLeaf(t->right);
// }

// int main()
// {
//     int x;

//     cout << "Enter root node: ";
//     cin >> x;

//     Node *root = MakeNode(x);

//     CreateTree(root);

//     cout << "Leaf Nodes: " << CountLeaf(root);

//     return 0;
// }

//count N1 nodes 
// #include <bits/stdc++.h>
// using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *left;
//     Node *right;
// };

// Node *MakeNode(int x)
// {
//     Node *p = new Node;
//     p->data = x;
//     p->left = NULL;
//     p->right = NULL;
//     return p;
// }

// void CreateTree(Node *t)
// {
//     int choice, x;

//     cout << "Whether left child of " << t->data << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter left child: ";
//         cin >> x;
//         Node *p = MakeNode(x);
//         t->left = p;
//         CreateTree(p);
//     }

//     cout << "Whether right child of " << t->data << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter right child: ";
//         cin >> x;
//         Node *p = MakeNode(x);
//         t->right = p;
//         CreateTree(p);
//     }
// }

// int CountN1(Node *t)
// {
//     if (t == NULL)
//         return 0;

//     if ((t->left != NULL && t->right == NULL) ||
//         (t->left == NULL && t->right != NULL))
//     {
//         return 1 + CountN1(t->left) + CountN1(t->right);
//     }

//     return CountN1(t->left) + CountN1(t->right);
// }

// int main()
// {
//     int x;

//     cout << "Enter root node: ";
//     cin >> x;

//     Node *root = MakeNode(x);

//     CreateTree(root);

//     cout << "N1 Nodes: " << CountN1(root);

//     return 0;
// }



// //count N2 nodes 
// #include <bits/stdc++.h>
// using namespace std;

// class Node
// {
// public:
//     int data;
//     Node *left;
//     Node *right;
// };

// Node *MakeNode(int x)
// {
//     Node *p = new Node;
//     p->data = x;
//     p->left = NULL;
//     p->right = NULL;
//     return p;
// }

// void CreateTree(Node *t)
// {
//     int choice, x;

//     cout << "Whether left child of " << t->data << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter left child: ";
//         cin >> x;
//         Node *p = MakeNode(x);
//         t->left = p;
//         CreateTree(p);
//     }

//     cout << "Whether right child of " << t->data << " exists (1/0): ";
//     cin >> choice;

//     if (choice == 1)
//     {
//         cout << "Enter right child: ";
//         cin >> x;
//         Node *p = MakeNode(x);
//         t->right = p;
//         CreateTree(p);
//     }
// }

// int CountN2(Node *t)
// {
//     if (t == NULL)
//         return 0;

//     if (t->left != NULL && t->right != NULL)
//     {
//         return 1 + CountN2(t->left) + CountN2(t->right);
//     }

//     return CountN2(t->left) + CountN2(t->right);
// }

// int main()
// {
//     int x;

//     cout << "Enter root node: ";
//     cin >> x;

//     Node *root = MakeNode(x);

//     CreateTree(root);

//     cout << "N2 Nodes: " << CountN2(root);

//     return 0;
// }





// //top view of binary tree
// #include <bits/stdc++.h>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node *left, *right;

//     Node(int x) {
//         data = x;
//         left = right = NULL;
//     }
// };

// void topView(Node *root) {
//     if (root == NULL)
//         return;

//     // horizontal distance -> first node
//     map<int, int> mp;

//     // node, horizontal distance
//     queue<pair<Node*, int>> q;
//     q.push({root, 0});

//     while (!q.empty()) {
//         auto curr = q.front();
//         q.pop();

//         Node *node = curr.first;
//         int hd = curr.second;

//         // First node at this horizontal distance
//         if (mp.find(hd) == mp.end()) {
//             mp[hd] = node->data;
//         }

//         if (node->left)
//             q.push({node->left, hd - 1});

//         if (node->right)
//             q.push({node->right, hd + 1});
//     }

//     // Print from left to right
//     for (auto x : mp) {
//         cout << x.second << " ";
//     }
// }

// int main() {
//     Node *root = new Node(1);

//     root->left = new Node(2);
//     root->right = new Node(3);

//     root->left->left = new Node(4);
//     root->left->right = new Node(5);

//     root->right->left = new Node(6);
//     root->right->right = new Node(7);

//     cout << "Top View: ";
//     topView(root);

//     return 0;
// }





// //bottom view of binary tree

// #include <bits/stdc++.h>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node *left, *right;

//     Node(int x) {
//         data = x;
//         left = right = NULL;
//     }
// };

// void bottomView(Node *root) {
//     if (root == NULL)
//         return;

//     map<int, int> mp;
//     queue<pair<Node*, int>> q;

//     q.push({root, 0});

//     while (!q.empty()) {
//         auto curr = q.front();
//         q.pop();

//         Node *node = curr.first;
//         int hd = curr.second;

//         // Overwrite -> last node at this HD
//         mp[hd] = node->data;

//         if (node->left)
//             q.push({node->left, hd - 1});

//         if (node->right)
//             q.push({node->right, hd + 1});
//     }

//     for (auto x : mp) {
//         cout << x.second << " ";
//     }
// }

// int main() {
//     Node *root = new Node(1);

//     root->left = new Node(2);
//     root->right = new Node(3);

//     root->left->left = new Node(4);
//     root->left->right = new Node(5);

//     root->right->left = new Node(6);
//     root->right->right = new Node(7);

//     cout << "Bottom View: ";
//     bottomView(root);

//     return 0;
// }




// //left view of binary tree

// #include <bits/stdc++.h>
// using namespace std;

// class Node {
// public:
//     int data;
//     Node *left, *right;

//     Node(int x) {
//         data = x;
//         left = right = NULL;
//     }
// };

// void leftView(Node *root) {
//     if (root == NULL)
//         return;

//     queue<Node*> q;
//     q.push(root);

//     while (!q.empty()) {
//         int n = q.size();

//         for (int i = 0; i < n; i++) {
//             Node *node = q.front();
//             q.pop();

//             // First node of every level
//             if (i == 0)
//                 cout << node->data << " ";

//             if (node->left)
//                 q.push(node->left);

//             if (node->right)
//                 q.push(node->right);
//         }
//     }
// }

// int main() {
//     Node *root = new Node(1);

//     root->left = new Node(2);
//     root->right = new Node(3);

//     root->left->left = new Node(4);
//     root->left->right = new Node(5);

//     root->right->left = new Node(6);
//     root->right->right = new Node(7);

//     cout << "Left View: ";
//     leftView(root);

//     return 0;
// }






//right view of binary tree


#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int data;
    Node *left, *right;

    Node(int x) {
        data = x;
        left = right = NULL;
    }
};

void rightView(Node *root) {
    if (root == NULL)
        return;

    queue<Node*> q;
    q.push(root);

    while (!q.empty()) {
        int n = q.size();

        for (int i = 0; i < n; i++) {
            Node *node = q.front();
            q.pop();

            // Last node of current level
            if (i == n - 1)
                cout << node->data << " ";

            if (node->left)
                q.push(node->left);

            if (node->right)
                q.push(node->right);
        }
    }
}

int main() {
    Node *root = new Node(1);

    root->left = new Node(2);
    root->right = new Node(3);

    root->left->left = new Node(4);
    root->left->right = new Node(5);

    root->right->right = new Node(7);

    cout << "Right View: ";
    rightView(root);

    return 0;
}