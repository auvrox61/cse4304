#include<bits/stdc++.h>
using namespace std;

int fibonacciRecursive(int n){
    if (n==0){
        return 0;
    }
    if (n==1){
        return 1;
    }
    return fibonacciRecursive(n-1)+fibonacciRecursive(n-2);
}

int main(){
    int n;
    cin>>n;
    cout<<fibonacciRecursive(n)<<endl;
    return 0;
}