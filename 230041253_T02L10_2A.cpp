#include<bits/stdc++.h>
using namespace std;

class disjointSet{
    public:
        int nodes;
        vector<int>parent;
        vector<int>rank;
        disjointSet(int n);
        void makeSet(int x);
        void makeMultipleSet(int n);
        int find(int x);
        void set_union(int x,int y);
        void set_union_rank(int x,int y);
        void display();
};

disjointSet::disjointSet(int n){
    nodes=n;
    parent.resize(n,0);
    rank.resize(n,0);
}

void disjointSet::makeSet(int x){
    parent[x]=x;
}

void disjointSet::makeMultipleSet(int n){
    for(int i=0;i<n;i++){
        makeSet(i);
    }
}

int disjointSet::find(int x){
    if(parent[x]==x){
        return x;
    }
    return parent[x]=find(parent[x]);
}

void disjointSet::set_union(int x,int y){
    int k=find(x);
    int l=find(y);
    if(k!=l){
        parent[l]=k;
    }
    if(rank[k]==rank[l]){
        rank[l]++;
    }
}

void disjointSet::set_union_rank(int x,int y){
    int k=find(x);
    int l=find(y);
    if(rank[k]<=rank[l]){
        parent[k]=l;
    } else{
        parent[l]=k;
    }
    if(rank[k]==rank[l]){
        rank[l]++;
    }
}

void disjointSet::display(){
    cout<<"Nodes : "<<endl;
    for(int i=0;i<nodes;i++){
        cout<<i<<" ";
    }
    cout<<endl;
    cout<<"Parents : "<<endl;
    for(int i=0;i<nodes;i++){
        cout<<parent[i]<<" ";
    }
    cout<<endl;
    cout<<"Ranks : "<<endl;
    for(int i=0;i<nodes;i++){
        cout<<rank[i]<<" ";
    }
}

int main(){
    int n;
    cin>>n;
    disjointSet ds(n);
    int op;
    while(1){
        cin>>op;
        if(op==-1){
            break;
        } else{
            switch(op){
                case 1:
                    ds.makeMultipleSet(n);
                    ds.display();
                    break;
                case 2:
                    int e;
                    cin>>e;
                    cout<<ds.find(e)<<endl;
                    break;
                case 3:
                    int f,g;
                    cin>>f>>g;
                    ds.set_union(f,g);
                    ds.display();
                    break;
                case 4:
                    int t,d;
                    cin>>t>>d;
                    ds.set_union_rank(t,d);
                    ds.display();
                    break;
                default:
                    cout<<"Wrong command!"<<endl;
                    break;
            }
        }
    }
    return 0;
}