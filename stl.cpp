// #include<bits/stdc++.h>
// using namespace std;

// int main(){
//     stack<int> s;
//     s.push(1);
//     s.push(2);
//     s.push(3);
//     s.push(4);
//     s.push(5);
//     s.push(6);
//     while(s.empty()){
//         cout<<s.top()<<endl;
//         s.top();
//     }
//     cout<<s.top()<<endl;
// }


#include<bits/stdc++.h>
using namespace std;

int main(){
    stack<int> s;
    int n=19;
    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    while(!s.empty()){
        cout<<s.top()<<endl;
        s.pop();
    }
    cout<<s.top()<<endl;
}


