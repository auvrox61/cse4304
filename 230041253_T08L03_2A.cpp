#include <bits/stdc++.h>
using namespace std;

int main(){
    int N;
    cin >> N;
    deque<int> q;
    for(int i=0;i<N;i++){
        int x; 
        cin >> x;
        q.push_back(x);
    }
    string turn;
    cin >> turn;

    bool isI = (turn=="Ishraq");

    while(q.size()>1){
        if(isI){
            q.push_back(q.front());
            q.pop_front();
            q.push_back(q.front());
            q.pop_front();
            q.pop_front();
            cout<<"Ishraq ";
        }else{
            q.push_back(q.front());
            q.pop_front();
            q.pop_front();
            cout<<"Daiyan ";
        }
        for(int i=0;i<q.size();i++){
            cout<<q[i];
            if(i+1<q.size()) cout<<" ";
        }
        cout<<"\n";
        isI = !isI;
    }
    cout<<(isI ? "Ishraq " : "Daiyan ")<<q.front();
    return 0;
}