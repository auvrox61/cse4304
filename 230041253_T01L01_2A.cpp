#include<iostream>
using namespace std;

int main(){
    int n;
    int arr[10]={0};
    while(1){
        cin>>n;
        if(n<=0){
            break;
        } else if(n>=1&&n<=9){
            arr[n]++;
        }
    }
    for(int i=1;i<=9;i++){
        if(arr[i]>0){
            cout<<i<<" occurs "<<arr[i]<<" times"<<endl;
        }
    }
    return 0;
}