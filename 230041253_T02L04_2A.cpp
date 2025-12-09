#include<bits/stdc++.h>
using namespace std;

void min_heapify(int heap[],int heapSize,int k){
    int l=2*k;
    int r=2*k+1;
    int smallest=k;
    if(l<=heapSize && heap[l]<heap[smallest]){
        smallest=l;
    }
    if(r<=heapSize && heap[r]<heap[smallest]){
        smallest=r;
    }
    if(smallest!=k){
        swap(heap[k],heap[smallest]);
        min_heapify(heap,heapSize,smallest);
    }
}

void build_min_heap(int heap[],int heapSize){
    for(int k=heapSize/2;k>=1;k--){
        min_heapify(heap,heapSize,k);
    }
}

int heap_minimum(int heap[]){
    return heap[1];
}

int heap_extract_min(int heap[],int &heapSize){
    int m=heap[1];
    heap[1]=heap[heapSize];
    heapSize--;
    min_heapify(heap,heapSize,1);
    return m;
}

int heap_min_insert(int heap[],int &heapSize,int node){
    heapSize++;
    heap[heapSize]=node;
    int heapSize;
    while(heapSize>1 && heap[heapSize/2]>heap[heapSize]){
        swap(heap[heapSize],heap[heapSize/2]);
        heapSize=heapSize/2;
    }
    return 0;
}

void heap_decrease_key(int heap[],int i,int k){
    heap[i]-=k;
    while(i>1 &&heap[i/2]>heap[i]){
        swap(heap[i],heap[i/2]);
        i=i/2;
    }
}

void heap_increase_key(int heap[],int i,int k){
    heap[i]+=k;
    min_heapify(heap,100,i);
}

int main(){
    int heapSize=0;
    int x;
    int heap[101];

    while(true){
        cin>>x;
        if(x==-1){
            break;
        }
        heapSize++;
        heap[heapSize]=x;
    }

    cout << "Min Heap: ";
    build_min_heap(heap,heapSize);
    for(int i =1; i<=heapSize;i++){
        cout <<heap[i]<< " ";
    }
    cout<<endl;

    int op;
    while(true){
        cin>>op;
        if(op==0){
            break;
        }
        else{
            switch(op){
                case 1:{
                    int mini=heap_minimum(heap);
                    cout << mini << endl;
                    for(int i=1; i<=heapSize;i++){
                        cout <<heap[i]<< " ";
                    }
                    cout<<endl;
                    break;
                }
                case 2:{
                    int lowest=heap_extract_min(heap, heapSize);
                    cout <<lowest<< endl;
                    break;
                }
                case 3:{
                    int node;
                    cin>>node;
                    heap_min_insert(heap, heapSize, node);
                    for(int i=1; i<= heapSize;i++){
                        cout<<heap[i]<< " ";
                    }
                    cout<<endl;
                    break;
                }
                case 4:{
                    int i,k;
                    cin >>i >> k;
                    heap_decrease_key(heap, i, k);
                    for(int j = 1; j <= heapSize; j++){
                        cout << heap[j] << " ";
                    }
                    cout << endl;
                    break;
                }
                case 5:{
                    int i, k;
                    cin >> i >> k;
                    heap_increase_key(heap, i, k);
                    for(int j = 1; j <= heapSize; j++){
                        cout << heap[j] << " ";
                    }
                    cout << endl;
                    break;
                }
                default:{
                    cout << "Invalid Operation" << endl;
                    break;
                }
            }
        }
    }
    return 0;
}