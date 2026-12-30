// #include<bits/stdc++.h>
// using namespace std;


// int main(){
//     vector<int>v1;
//     v1.push_back(1);
//     v1.push_back(2);
//     v1.push_back(3);

//     vector<int>v2;
//     v2.push_back(4);
//     v2.push_back(5);

//     vector<int>v3;
//     v3.push_back(6);
//     v3.push_back(7);
//     v3.push_back(8);
//     v3.push_back(9);

//     vector<int>v4;
//     v4.push_back(10);
//     v4.push_back(11);

//     vector<int>v5;
//     v5.push_back(12);
//     v5.push_back(13);
//     v5.push_back(14);
//     v5.push_back(15);
//     v5.push_back(16);

//     vector<vector<int>>vv;
//     vv.push_back(v1);
//     vv.push_back(v2);
//     vv.push_back(v3);
//     vv.push_back(v4);
//     vv.push_back(v5);

//     for(int i=0; i<5; i++){
//         for(int j=0; j<vv[i].size(); j++){
//             cout<<vv[i][j]<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }




// //adjacency list representation of graph

// #include<bits/stdc++.h>
// using namespace std;


// int main(){
//     int N,E;
//     cin>>N>>E;
//     vector<vector<int>>AdjList(N);
//     for(int i=0; i<E; i++){
//         int a,b;
//         cin>>a>>b;
//         AdjList[a].push_back(b);
//         AdjList[b].push_back(a);
//     }

//     for(int i=0; i<N; i++){
//         cout<<i<<": ";
//         for(int j=0; j<AdjList[i].size(); j++){
//             cout<<AdjList[i][j]<<" ";
//         }
//         cout<<endl;
//     }

//     return 0;
// }



//BFS order

// #include<bits/stdc++.h>
// using namespace std;


// int main(){
//     int N,E;
//     cin>>N>>E;
//     vector<vector<int>>AdjList(N);
//     for(int i=0; i<E; i++){
//         int a,b;
//         cin>>a>>b;
//         AdjList[a].push_back(b);
//         AdjList[b].push_back(a);
//     }

//     for(int i=0; i<N; i++){
//         cout<<i<<": ";
//         for(int j=0; j<AdjList[i].size(); j++){
//             cout<<AdjList[i][j]<<" ";
//         }
//         cout<<endl;
//     }

//     queue<int>q;
//     vector<int>status(N,0);
//     q.push(0);
//     status[0]=1;

//     while(!q.empty()){
//         int x=q.front();
//         q.pop();
//         cout<<x<<" ";
//         for(int j=0; j<AdjList[x].size(); j++){
//             int y=AdjList[x][j];
//             if(status[y]==0){
//                 q.push(y);
//                 status[y]=1;
//             }
//         }
//     }

//     return 0;
// }



//DFS



#include<bits/stdc++.h>
using namespace std;
void DFS_Rec(int i, vector<vector<int>>&AdjList, vector<int>&status){
    status[i]=1;
    cout<<i<<", ";
    for(int j=0;j<AdjList[i].size();j++){
        int x=AdjList[i][j];
        if(status[x]==0){
            DFS_Rec(x,AdjList,status);
        }
    }
}
int main(){
    int N,E;
    cin>>N>>E;
    vector<vector<int>>AdjList(N);
    for(int i=0;i<=E;i++){
        int a,b;
        cin>>a>>b;
        AdjList[a].push_back(b);
         AdjList[b].push_back(a);
    }
    for(int i=0;i<N;i++){
        cout<<i<<": ";
        for(int j=0;j<AdjList[i].size();j++){
            cout<<AdjList[i][j]<<", ";
        }
        cout<<endl;
    }

    vector<int>status(N,0);
    for(int i=0;i<N;i++){
        if(status[i]==0)
           DFS_Rec(i,AdjList,status);
    }
}    