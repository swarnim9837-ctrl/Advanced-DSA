//power

// #include<bits/stdc++.h>
// using namespace std;

// int power(int a,int n){
//     if(n==0){
//         return 1;
//     }else{
//         return a*power(a,n-1);
//     }
// }

// int main(){
//     int a,n;
//     cin>>a>>n;
//     cout<<power(a,n);
// return 0;    
// }


// factorial

// #include <iostream>
// using namespace std;

// int factorial(int n) {
//     if (n == 0) {
//         return 1;
//     }
//     else {
//         return n * factorial(n - 1);
//     }
// }

// int main() {
//     int num;
//     cin >> num;
//     cout << "Factorial of " << num << " is " << factorial(num) << endl;
//     return 0;
// }


//greatest common divisor

// #include<bits/stdc++.h>
// using namespace std;

// int greatest_common_divisor(int a,int n){
//     if(n==0){
//         return a;
//     }else{
//         return greatest_common_divisor(n,a%n);
//     }
// }

// int main(){
//     int a,n;
//     cin>>a>>n;
//     cout<<greatest_common_divisor(a,n);
// return 0;    
// }


//fibonacci
//this method will not give full answer
// #include<bits/stdc++.h>
// using namespace std;
// int fib(int n){
//     if(n==1){
//         return 0;
//     }
//     if(n==2){
//         return 1;
//     }
//     return fib(n-1)+fib(n-2);
// }
// int main(){
//     for(int i=0;i<=100;i++){
//         cout<<i<<" "<<fib(i)<<endl;
//     }
//     cout<<fib(10);
// }



//better method(by array)

// #include <bits/stdc++.h>
// using namespace std;

// int fib(int n, vector<int>& dat) {
//     if (n == 1)
//         return 0;

//     if (n == 2)
//         return 1;

//     if (dat[n] != -1)
//         return dat[n];

//     dat[n] = fib(n - 1, dat) + fib(n - 2, dat);

//     return dat[n];
// }

// int main() {
//     int n;
//     cin >> n;

//     vector<int> dat(n + 1, -1);

//     for (int i = 1; i <= n; i++) {
//         cout << i << " " << fib(i, dat) << endl;
//     }

//     return 0;
// }



//print array elements using recursion

// #include <bits/stdc++.h>
// using namespace std;

// void PE(vector<int>& arr, int i) {
//     if (i >= arr.size()) {
//         return;
//     }

//     cout << arr[i] << " ";
//     PE(arr, i + 1);
// }

// int main() {

//     vector<int> arr;
//     arr.push_back(2);
//     arr.push_back(4);
//     arr.push_back(6);
//     arr.push_back(8);
//     arr.push_back(10);

//     PE(arr, 0);
// return 0;    
// }

//reverse array display using recursion


// #include <bits/stdc++.h>
// using namespace std;

// void reverseArray(vector<int>& arr, int i) {
//     if (i >= arr.size()) {
//         return;
//     }

//     reverseArray(arr, i + 1);
//     cout << arr[i] << " ";
// }
// int main() {

//     vector<int> arr;
//     arr.push_back(2);
//     arr.push_back(4);
//     arr.push_back(6);
//     arr.push_back(8);
//     arr.push_back(10);

//     reverseArray(arr, 0);
// return 0;    
// }



//decimal to binary using recursion

// #include <bits/stdc++.h>
// using namespace std;

// void decimalToBinary(int n) {
//     if (n == 0) {
//         return;
//     }

//     decimalToBinary(n / 2);
//     cout << n % 2;
// }

// int main() {
//     int n;
//     cin >> n;

//     decimalToBinary(n);

//     return 0;
// }



//note- the number of maximum recursive call we can make is 10^6. if we make more than that then it will give segmentation fault error.


