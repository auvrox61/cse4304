#include<bits/stdc++.h>
using namespace std;

class disjointSet{
    public:
        int nodes;
        vector<int>parent;
        disjointSet(int n);
        void makeSet(int x);
        void makeMultipleSet(int n);
        int find(int x);
        void set_union(int x,int y);
        void display();
};

disjointSet::disjointSet(int n){
    nodes=n;
    parent.resize(n,0);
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
}

int main(){
    int k;
    cin>>k;
    disjointSet ds(k);
    int op;
    while(1){
        cin>>op;
        if(op==-1){
            break;
        }
        switch(op){
            case 1:
                ds.makeMultipleSet(k);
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
            default:
                cout<<"Wrong command"<<endl;
                break;
        }
    }
    return 0; 
}