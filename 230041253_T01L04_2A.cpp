#include<bits/stdc++.h>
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

void build_max_heap(int heap[],int heapSize){
    for(int k=heapSize/2;k>=1;k--){
        max_heapify(heap,heapSize,k);
    }
}

void heapSort(int heap[],int heapSize){
    build_max_heap(heap,heapSize);
    for(int i=heapSize;i>=2;i--){
        swap(heap[1],heap[i]);
        max_heapify(heap,i-1,1);
    }
}

int main(){
    int heapSize=0;
    int x;
    int heap[101];
    while(1){
        cin>>x;
        if(x==-1){
            break;
        }
        heapSize++;
        heap[heapSize] = x;
    }
    cout<<"Max Heap : ";
    build_max_heap(heap,heapSize);
    for(int i=1;i<=heapSize;i++){
        cout<<heap[i]<<" ";
    }
    cout<<endl;
    cout<<"Sorted : ";
    heapSort(heap,heapSize);
    for(int i=heapSize;i>=1;i--){
        cout<<heap[i]<<" ";
    }
    cout<<endl;
    return 0;
} 