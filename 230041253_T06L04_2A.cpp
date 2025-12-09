#include<bits/stdc++.h>
using namespace std;

void max_heapify(int heap[], int heapSize, int k){
    int l = 2*k;
    int r = 2*k + 1;
    int largest = k;

    if(l <= heapSize && heap[l] > heap[largest])
        largest = l;

    if(r <= heapSize && heap[r] > heap[largest])
        largest = r;

    if(largest != k){
        swap(heap[k], heap[largest]);
        max_heapify(heap, heapSize, largest);
    }
}

void build_max_heap(int heap[], int heapSize){
    for(int k = heapSize/2; k >= 1; k--){
        max_heapify(heap, heapSize, k);
    }
}

int Heap_Maximum(int heap[]){
    return heap[1];
}

int Heap_extract_max(int heap[], int &heapSize){
    int mx = heap[1];
    heap[1] = heap[heapSize];
    heapSize--;
    max_heapify(heap, heapSize, 1);
    return mx;
}

void Max_heap_insert(int heap[], int &heapSize, int value){
    heapSize++;
    heap[heapSize] = value;
    int i = heapSize;

    while(i > 1 && heap[i/2] < heap[i]){
        swap(heap[i], heap[i/2]);
        i = i/2;
    }
}

void Heap_decrease_key(int heap[], int i, int k){
    heap[i] -= k;
    max_heapify(heap, 100, i);
}

void Heap_increase_key(int heap[], int i, int k){
    heap[i] += k;

    while(i > 1 && heap[i/2] < heap[i]){
        swap(heap[i], heap[i/2]);
        i = i/2;
    }
}

int main(){
    int heap[200];
    int heapSize = 0;
    int x;

    while(true){
        cin >> x;
        if(x == -1) break;
        heap[++heapSize] = x;
    }

    build_max_heap(heap, heapSize);

    cout << "Min Heap: ";
    for(int i = 1; i <= heapSize; i++){
        cout << heap[i] << " ";
    }
    cout << endl << endl;

    int op;
    while(true){
        cin >> op;
        if(op == 0) break;

        if(op == 1){
            int mx = Heap_Maximum(heap);
            cout << mx << endl;
            for(int i = 1; i <= heapSize; i++) cout << heap[i] << " ";
            cout << endl;
        }
        else if(op == 2){
            int mx = Heap_extract_max(heap, heapSize);
            cout << mx << endl;
            for(int i = 1; i <= heapSize; i++) cout << heap[i] << " ";
            cout << endl;
        }
        else if(op == 3){
            int value;
            cin >> value;
            Max_heap_insert(heap, heapSize, value);
            for(int i = 1; i <= heapSize; i++) cout << heap[i] << " ";
            cout << endl;
        }
        else if(op == 4){
            int i, k;
            cin >> i >> k;
            Heap_decrease_key(heap, i, k);
            for(int j = 1; j <= heapSize; j++) cout << heap[j] << " ";
            cout << endl;
        }
        else if(op == 5){
            int i, k;
            cin >> i >> k;
            Heap_increase_key(heap, i, k);
            for(int j = 1; j <= heapSize; j++) cout << heap[j] << " ";
            cout << endl;
        }
        else{
            cout << "Invalid Operation" << endl;
        }
    }

    return 0;
}
