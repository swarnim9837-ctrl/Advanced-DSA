#include<iostream>
using namespace std;
int i=1;
void TOH(int n,char s,char m,char d){
    
    if (n==1){
        cout<<i++<<"-"<<s<<"-->"<<d<<endl;
       return;
    }
       
    else{
        TOH(n-1,s,d,m);
    cout<<i++<<"-"<<s<<"-->"<<d<<endl;
    TOH(n-1,m,s,d);
    } 
    
}
int main(){
    TOH(5,'s','m','d');
    return 0;
}