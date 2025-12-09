#include<bits/stdc++.h>
using namespace std;

int main(){
    int houses[1000];
    int n=0;
    int x;
    while (cin>>x && x!=-1){
        houses[n++]=x;
    }
    int rob=0;
    int not_rob=0;
    for(int i=0;i<n;i++){
        int new_rob =not_rob + houses[i];
        int new_not_rob =max(rob,not_rob);
        rob = new_rob;
        not_rob = new_not_rob;
    }
    cout<<max(rob, not_rob);
    return 0;
}
