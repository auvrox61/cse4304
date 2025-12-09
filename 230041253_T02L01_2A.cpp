#include<iostream>
using namespace std;

int Factorial_using_iteration (int n){
    int fact=1;
    for(int i=n;i>=1;i--){
        fact*=i;
    }
    return fact;
}

int Factorial_using_recursion (int n){
    if(n==0){
        return 1;
    }else{
        return n*Factorial_using_recursion(n - 1);
    }
}

int main(){
    int n;
    cin>>n;
    cout<<Factorial_using_iteration(n)<<"(using iteration)"<<endl;
    cout<<Factorial_using_recursion(n)<<"(using recursion)"<<endl;
    return 0;
}