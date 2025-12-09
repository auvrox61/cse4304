#include <bits/stdc++.h>
using namespace std;

void max_heapify(int heap[],int heapSize,int k){
    int l=2*k;
    int r=(2*k)+1;
    int largest;
    if(l<=heapSize && heap[l]>heap[k]){
        largest=l;
    } else{
        largest=k;
    }
    if(r<=heapSize && heap[r]>heap[largest]){
        largest=r;
    }
    if(largest!=k){
        swap(heap[k],heap[largest]);
        max_heapify(heap,heapSize,largest);
    }
}
void buildMaxHeap(int heap[],int n){
    for(int i=n/2-1;i>=0;i--){
        max_heapify(heap,n,i);
    }
}
int heap_extract_max(int heap[],int &heapSize){
    int m=heap[1];
    heap[1]=heap[heapSize];
    heapSize--;
    max_heapify(heap,heapSize,1);
    return m;
}
void heapInsert(int heap[],int &n,int value){
    heap[n]=value;
    int i=n;
    n++;
    while(i!=0&&heap[(i-1)/2]<heap[i]){
        swap(heap[i],heap[(i-1)/2]);
        i=(i-1)/2;
    }
}
int main(){
    int stones[100];
    int n=0;
    while(true){
        int x;
        cin>>x;
        if(x==-1)break;
        stones[n++]=x;
    }
    buildMaxHeap(stones,n);
    while(n>1){
        int first=heap_extract_max(stones,n);
        int second=heap_extract_max(stones,n);
        if(first!=second){
            heapInsert(stones,n,first-second);
        }
        if(n==1){
            cout<<stones[0]<<endl;
        } else{
        cout<<0<<endl;
        }
    return 0;
    }
}