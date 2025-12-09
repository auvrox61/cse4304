#include <bits/stdc++.h>
using namespace std;

void moveS1toS2(stack<int>&s1,stack<int>&s2) {
    while(!s1.empty()){
        s2.push(s1.top());
        s1.pop();
    }
}

int getSize(stack<int>&s1,stack<int> &s2) {
    return s1.size()+s2.size();
}

void printQueue(stack<int>s1, stack<int>s2) {
    int size=s1.size()+s2.size();
    cout <<"Size:" <<size<<" Elements:";

    if(size==0){
        cout<<" Null\n";
        return;
    }

    vector<int>result;

    while(!s2.empty()){
        result.push_back(s2.top());
        s2.pop();
    }

    vector<int>temp;
    while(!s1.empty()){
        temp.push_back(s1.top());
        s1.pop();
    }
    reverse(temp.begin(),temp.end());

    for(int x:temp){
        result.push_back(x);
    }
    for(int x:result){
        cout<< " "<<x;
    }
    cout<<"\n";
}

int main(){
    int N,q;
    cin>>N>>q;
    stack<int>s1,s2;
    while(q--){
        int type;
        cin>>type;
        if(type == 1){  
            int x;
            cin>>x;
            if(getSize(s1, s2)==N) {
                cout<<"Size:" << N << " Elements: Overflow!\n";
                continue;
            }
            s1.push(x);
            printQueue(s1, s2);
        }
        else if(type == 2){  
            if(getSize(s1,s2)==0) {
                cout<<"Size:0 Elements: Null\n";
                continue;
            }
            if(s2.empty()){
                moveS1toS2(s1, s2);
            }
            s2.pop();
            printQueue(s1, s2);
        }
    }
    return 0;
}