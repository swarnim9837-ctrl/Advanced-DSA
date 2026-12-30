

// #include <bits/stdc++.h>
// using namespace std;

// // Heap Insertion
// void HeapInsertion(int A[], int &n, int x)
// {
//     A[n] = x;
//     int i = n;

//     while (i > 0 && A[i] > A[(i - 1) / 2])
//     {
//         swap(A[i], A[(i - 1) / 2]);
//         i = (i - 1) / 2;
//     }

//     n = n + 1;
// }

// // Max Heapify
// void MaxHeapify(int A[], int i, int n)
// {
//     while (2 * i + 1 < n)
//     {
//         int M = 2 * i + 1;

//         if (M + 1 < n && A[M + 1] > A[M])
//             M = M + 1;

//         if (A[M] > A[i])
//         {
//             swap(A[M], A[i]);
//             i = M;
//         }
//         else
//             break;
//     }
// }

// // Heap Deletion (Delete Root)
// int HeapDeletion(int A[], int &n)
// {
//     int x = A[0];

//     A[0] = A[n - 1];

//     MaxHeapify(A, 0, n - 1);

//     n = n - 1;

//     return x;
// }

// int main()
// {
//     int A[100] = {100, 50, 70, 30, 20, 40, 45};
//     int n = 7;

//     HeapInsertion(A, n, 120);

//     cout << "After Insertion: ";
//     for (int i = 0; i < n; i++)
//         cout << A[i] << " ";

//     cout << "\nDeleted Element: " << HeapDeletion(A, n);

//     cout << "\nAfter Deletion: ";
//     for (int i = 0; i < n; i++)
//         cout << A[i] << " ";

//     return 0;
// }



// //build max heap

// #include <iostream>
// using namespace std;

// class MaxHeap {
// public:
//     void heapify(int arr[], int n, int i) {
//         int largest = i;
//         int left = 2 * i + 1;
//         int right = 2 * i + 2;

//         if (left < n && arr[left] > arr[largest])
//             largest = left;

//         if (right < n && arr[right] > arr[largest])
//             largest = right;

//         if (largest != i) {
//             swap(arr[i], arr[largest]);
//             heapify(arr, n, largest);
//         }
//     }

//     void buildHeap(int arr[], int n) {
//         for (int i = n / 2 - 1; i >= 0; i--) {
//             heapify(arr, n, i);
//         }
//     }

//     void display(int arr[], int n) {
//         cout << "Max Heap: ";
//         for (int i = 0; i < n; i++)
//             cout << arr[i] << " ";
//     }
// };

// int main() {
//     int arr[5];
//     for (int i = 0; i < 5; i++) {
//         cin >> arr[i];
//     }
//     int n = 5;

//     MaxHeap h;
//     h.buildHeap(arr, n);
//     h.display(arr, n);

//     return 0;
// }






//heap sort


// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     priority_queue<int> pq;

//     pq.push(10);
//     pq.push(25);
//     pq.push(15);
//     pq.push(30);
//     pq.push(40);
//     pq.push(60);
//     pq.push(75);
//     pq.push(20);

//     for(int i = 1; i <= 5; i++) {
//         cout << pq.top() << " ";
//         pq.pop();
//     }

//     cout << "\nTop element: " << pq.top();

//     cout << "\nSize: " << pq.size();

//     cout << "\nEmpty: " << pq.empty();

//     while(!pq.empty()) {
//         pq.pop();
//     }

//     cout << "\nEmpty after deletion: " << pq.empty();

//     return 0;
// }





// #include <bits/stdc++.h>
// using namespace std;

// int main() {
//     priority_queue<int ,vector<int>,greater<int>>pq;
//     pq.push(10);
//     pq.push(25);
//     pq.push(15);
//     pq.push(30);
//     pq.push(40);
//     pq.push(60);
//     pq.push(75);
//     pq.push(20);
//     for(int i=1;i<=5;i++){
        
//     cout<<pq.top();
//     pq.pop();

//     }
//     cout<<pq.top();
// }



// //max haep

// #include <bits/stdc++.h>
// using namespace std;

// void MaxHeapify(vector<int> &A, int i, int n)
// {
//     while (2 * i + 1 < n)
//     {
//         int M = 2 * i + 1;

//         if (M + 1 < n && A[M + 1] > A[M])
//             M = M + 1;

//         if (A[M] > A[i])
//         {
//             swap(A[M], A[i]);
//             i = M;
//         }
//         else
//             break;
//     }
// }

// void BuildMaxHeap(vector<int> &A, int n)
// {
//     for (int i = (n - 2) / 2; i >= 0; i--)
//         MaxHeapify(A, i, n);
// }

// // Insert Heap
// void InsertHeap(vector<int> &A, int x)
// {
//     A.push_back(x);
//     int i = A.size() - 1;

//     while (i > 0 && A[i] > A[(i - 1) / 2])
//     {
//         swap(A[i], A[(i - 1) / 2]);
//         i = (i - 1) / 2;
//     }
// }

// // Delete Heap (Root Deletion)
// int DeleteHeap(vector<int> &A)
// {
//     if (A.empty())
//         return -1;

//     int x = A[0];
//     A[0] = A.back();
//     A.pop_back();

//     if (!A.empty())
//         MaxHeapify(A, 0, A.size());

//     return x;
// }

// // Heap Sort
// void HeapSort(vector<int> &A, int n)
// {
//     BuildMaxHeap(A, n);

//     for (int j = n; j >= 2; j--)
//     {
//         swap(A[0], A[j - 1]);
//         MaxHeapify(A, 0, j - 1);
//     }
// }

// int main()
// {
//     vector<int> arr = {100, 50, 70, 30, 20, 40, 45, 10};

//     BuildMaxHeap(arr, arr.size());

//     cout << "Max Heap: ";
//     for (int x : arr)
//         cout << x << " ";

//     InsertHeap(arr, 120);

//     cout << "\nAfter Insertion: ";
//     for (int x : arr)
//         cout << x << " ";

//     cout << "\nDeleted Element: " << DeleteHeap(arr);

//     cout << "\nAfter Deletion: ";
//     for (int x : arr)
//         cout << x << " ";

//     HeapSort(arr, arr.size());

//     cout << "\nAfter Heap Sort: ";
//     for (int x : arr)
//         cout << x << " ";

//     return 0;
// }



// //min heap


// #include <bits/stdc++.h>
// using namespace std;

// void MinHeapify(vector<int> &A, int i, int n)
// {
//     while (2 * i + 1 < n)
//     {
//         int M = 2 * i + 1;

//         if (M + 1 < n && A[M + 1] < A[M])
//             M = M + 1;

//         if (A[M] < A[i])
//         {
//             swap(A[M], A[i]);
//             i = M;
//         }
//         else
//             break;
//     }
// }

// void BuildMinHeap(vector<int> &A, int n)
// {
//     for (int i = (n - 2) / 2; i >= 0; i--)
//         MinHeapify(A, i, n);
// }

// void InsertHeap(vector<int> &A, int x)
// {
//     A.push_back(x);
//     int i = A.size() - 1;

//     while (i > 0 && A[i] < A[(i - 1) / 2])
//     {
//         swap(A[i], A[(i - 1) / 2]);
//         i = (i - 1) / 2;
//     }
// }

// int DeleteHeap(vector<int> &A)
// {
//     if (A.empty())
//         return -1;

//     int x = A[0];

//     A[0] = A.back();
//     A.pop_back();

//     if (!A.empty())
//         MinHeapify(A, 0, A.size());

//     return x;
// }

// void HeapSort(vector<int> &A, int n)
// {
//     BuildMinHeap(A, n);

//     for (int j = n; j >= 2; j--)
//     {
//         swap(A[0], A[j - 1]);
//         MinHeapify(A, 0, j - 1);
//     }
// }

// int main()
// {
//     vector<int> arr = {100, 50, 70, 30, 20, 40, 45, 10};

//     BuildMinHeap(arr, arr.size());

//     cout << "Min Heap: ";
//     for (int x : arr)
//         cout << x << " ";

//     InsertHeap(arr, 5);

//     cout << "\nAfter Insertion: ";
//     for (int x : arr)
//         cout << x << " ";

//     cout << "\nDeleted Element: " << DeleteHeap(arr);

//     cout << "\nAfter Deletion: ";
//     for (int x : arr)
//         cout << x << " ";

//     HeapSort(arr, arr.size());

//     cout << "\nAfter Heap Sort: ";
//     for (int x : arr)
//         cout << x << " ";

//     return 0;
// }



//in increasing order


// #include <bits/stdc++.h>
// using namespace std;
// static bool cmp(int x,int y){
//     if(x>y){
//         return false;
//     }
//     else{
//         return true;
//     }
// }

// int main(){
//     vector<int>v;
//     v.push_back(100);
//     v.push_back(10);
//     v.push_back(80);
//     v.push_back(90);
//     v.push_back(40);
//     v.push_back(30);
//     v.push_back(70);
//     sort(v.begin(),v.end(),cmp);
//     for (auto i:v){
//         cout<<i<<", ";
//     }   
// }



//in decending order

// #include <bits/stdc++.h>
// using namespace std;
// static bool cmp(int x,int y){
//     if(x>y){
//         return true;
//     }
//     else{
//         return false;
//     }
// }

// int main(){
//     vector<int>v;
//     v.push_back(100);
//     v.push_back(10);
//     v.push_back(80);
//     v.push_back(90);
//     v.push_back(40);
//     v.push_back(30);
//     v.push_back(70);
//     sort(v.begin(),v.end(),cmp);
//     for (auto i:v){
//         cout<<i<<", ";
//     }   
// }






//decending order based on absolute value(not considering signs)

// #include <bits/stdc++.h>
// using namespace std;
// static bool cmp(int x,int y){
//     if(abs(x)>abs(y)){
//         return true;
//     }
//     else{
//         return false;
//     }
// }

// int main(){
//     vector<int>v;
//     v.push_back(20);
//     v.push_back(10);
//     v.push_back(-10);
//     v.push_back(5);
//     v.push_back(6);
//     v.push_back(-100);
//     v.push_back(70);
//     sort(v.begin(),v.end(),cmp);
//     for (auto i:v){
//         cout<<i<<", ";
//     }   
// }





//ascending order based on absolute value(not considering signs)

// #include <bits/stdc++.h>
// using namespace std;
// static bool cmp(int x,int y){
//     if(abs(x)<abs(y)){
//         return true;
//     }
//     else{
//         return false;
//     }
// }

// int main(){
//     vector<int>v;
//     v.push_back(20);
//     v.push_back(10);
//     v.push_back(-10);
//     v.push_back(5);
//     v.push_back(6);
//     v.push_back(-100);
//     v.push_back(70);
//     sort(v.begin(),v.end(),cmp);
//     for (auto i:v){
//         cout<<i<<", ";
//     }   
// }



//first even numbers(descending order) then odd numbers(ascending order)

// #include <bits/stdc++.h>
// using namespace std;
// static bool cmp(int x,int y){
//     if(x%2==0 && y%2!=0){
//         return true;
//     }
//     else if(x%2!=0 && y%2==0){
//         return false;
//     }
//     else if(x%2==0 && y%2==0){
//         return x>y;
//     }
//     else{
//         return x<y;
//     }
// }

// int main(){
//     vector<int>v;
//     v.push_back(20);
//     v.push_back(156);
//     v.push_back(6);
//     v.push_back(100);
//     v.push_back(50);
//     v.push_back(2);
//     v.push_back(3);
//     v.push_back(7);
//     v.push_back(15);
//     v.push_back(91);
//     v.push_back(151);
//     v.push_back(5);

//     sort(v.begin(),v.end(),cmp);
//     for (auto i:v){
//         cout<<i<<", ";
//     }   
// return 0;    
// }




//with priority queue

// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     priority_queue<int,vector<int>,greater<int>> pq;
//     pq.push(20);
//     pq.push(156);
//     pq.push(6);
//     pq.push(100);
//     pq.push(50);
//     pq.push(2);
//     pq.push(3);
//     pq.push(7);
//     pq.push(15);
//     pq.push(91);
    
//     while(!pq.empty()){
//         cout<<pq.top()<<" ";
//         pq.pop();
//     }
      
// return 0;    
// }


//with priority queue based on pair(decending order)

// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     priority_queue<pair<int,string>> pq;
//     pq.push({20,"Alice"});
//     pq.push({156,"Bob"});
//     pq.push({6,"Charlie"});
//     pq.push({100,"David"});
//     pq.push({50,"Eve"});
//     pq.push({2,"Frank"});
//     pq.push({3,"Grace"});
//     pq.push({7,"Henry"});
//     pq.push({15,"Ivy"});
//     pq.push({91,"Jack"});
    
//     while(!pq.empty()){
//         pair<int,string>p;
//         p=pq.top();
//         cout<<p.first<<", "<<p.second<<endl;
//         pq.pop();
//     }
      
// return 0;    
// }





//with priority queue based on pair(ascending order)

// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     priority_queue<pair<int,string>,vector<pair<int,string>>,greater<pair<int,string>>> pq;
//     pq.push({20,"Alice"});
//     pq.push({156,"Bob"});
//     pq.push({6,"Charlie"});
//     pq.push({100,"David"});
//     pq.push({50,"Eve"});
//     pq.push({2,"Frank"});
//     pq.push({3,"Grace"});
//     pq.push({7,"Henry"});
//     pq.push({15,"Ivy"});
//     pq.push({91,"Jack"});
    
//     while(!pq.empty()){
//         pair<int,string>p;
//         p=pq.top();
//         cout<<p.first<<", "<<p.second<<endl;
//         pq.pop();
//     }
      
// return 0;    
// }




//integer and integer pair(without comparator)


// #include <bits/stdc++.h>
// using namespace std;

// int main(){
//     vector<pair<int,int>>v;
//     v.push_back({20,100});
//     v.push_back({156,200});
//     v.push_back({20,300});
//     v.push_back({100,400});
//     v.push_back({50,500});
    
//     sort(v.begin(),v.end());

//     for (int i=0;i<v.size();i++){
//         pair<int,int>p;
//         p=v[i];
//         cout<<p.first<<", "<<p.second<<endl;
//     }
// return 0;    
// }

   

//sorting based on second element of pair in ascending order



#include <bits/stdc++.h>
using namespace std;

static bool cmp(pair<int,int> x, pair<int,int> y){
    if(x.second < y.second){
        return true;
    }
    else{
        if(x.second > y.second){
            return false;
        }
        else{
            return x.first < y.first;
        }
    }
}

int main(){
    vector<pair<int,int>> v;

    v.push_back({20,100});
    v.push_back({18,100});
    v.push_back({156,200});
    v.push_back({20,300});
    v.push_back({100,400});
    v.push_back({50,500});

    sort(v.begin(), v.end(), cmp);

    for(int i=0; i<v.size(); i++){
        pair<int,int> p = v[i];
        cout << p.first << ", " << p.second << endl;
    }

    return 0;
}
   



