#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        vector<char>stk;
        int len;
        cin>>len;
        for(int j=0;j<len;j++){
            char ch;
            cin>>ch;
            stk.push_back(ch);
        }
        while(!(stk.empty())){
            cout<<stk.back()<<" ";
            stk.pop_back();
        }
    }
    return 0;
}