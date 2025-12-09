#include <bits/stdc++.h>
using namespace std;

int main(){
    while(true){
        int t;
        if(!(cin>>t)) return 0;
        unordered_map<int,int> belong;
        for(int i=0;i<t;i++){
            int k; cin>>k;
            while(k--){
                int x; cin>>x;
                belong[x]=i;
            }
        }

        vector<deque<int>> groupq(t);
        queue<int> active;
        vector<bool> used(t,false);

        string cmd;
        while(cin>>cmd){
            if(cmd=="STOP"){
                bool first=true;
                vector<int> out;
                queue<int> tmp=active;
                while(!tmp.empty()){
                    int g=tmp.front(); tmp.pop();
                    for(int x: groupq[g]) out.push_back(x);
                }
                for(int i=0;i<out.size();i++){
                    cout<<out[i];
                    if(i+1<out.size()) cout<<", ";
                }
                cout<<"\n";
                break;
            }
            if(cmd=="ENQUEUE"){
                int x; cin>>x;
                int g=belong[x];
                if(!used[g]){
                    active.push(g);
                    used[g]=true;
                }
                groupq[g].push_back(x);
            }
            else{
                int g=active.front();
                groupq[g].pop_front();
                if(groupq[g].empty()){
                    active.pop();
                    used[g]=false;
                }
            }
        }
    }
    return 0;
}