#include<bits/stdc++.h>
using namespace std;

int main() {
    int pos[1000];
    double val[1000];
    double ans[1000];
    int n = 0;
    int x;
    while (cin >> x) {
        if (x==-1) break;
        pos[n++]=x;
    }
    for (int i=0;i<n;i++){
        cin>>val[i];
    }
    for (int i=0;i<n;i++){
        ans[pos[i]-1]=val[i];
    }
    for(int i=0;i<n;i++){
        cout << ans[i] << " ";
    }
    return 0;
}

