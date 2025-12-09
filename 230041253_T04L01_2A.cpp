#include<iostream>
using namespace std;

int main(){
    int arr[1001];
    int n;
    cin>>n;
    int count=0;
    int i;
    for(i=0;i<1001;i++){
        cin>>arr[i];
        if(arr[i]==0){
            break;
        }
    }
    int k=i+1;
    for(int i=0;i<k;i++){
        for(int j=i+1;j<k;j++){
            if(arr[i]+arr[j]==n){
                count++;
            }
        }
    }
    cout<<count<<endl;
    return 0;
}