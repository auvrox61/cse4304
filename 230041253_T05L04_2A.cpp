#include <bits/stdc++.h>
using namespace std;

void min_heapify(int heap[], int heapSize, int k){ 
    int l = 2 * k;
    int r = (2 * k) + 1;
    int smallest;

    if(l <= heapSize && heap[l] < heap[k]){
        smallest = l;
    } else {
        smallest = k;
    }

    if(r <= heapSize && heap[r] < heap[smallest]){
        smallest = r;
    }

    if(smallest != k){
        swap(heap[k], heap[smallest]);
        min_heapify(heap, heapSize, smallest);
    }
}

void build_min_heap(int heap[], int heapSize){
    for(int k = heapSize / 2; k >= 1; k--){
        min_heapify(heap, heapSize, k);
    }
}

void heapSort(int heap[], int heapSize) { 
    build_min_heap(heap, heapSize);        

    for(int i = heapSize; i >= 2; i--) {
        swap(heap[1], heap[i]);            
        min_heapify(heap, i - 1, 1);      
    }
}

int main(){
    while(true){
        int arr[200];
        int heap[200];
        int heapSize = 0;

        int x;
        cin >> x;

        if(!cin) return 0;
        if(x == -1) return 0;    

        arr[++heapSize] = x;

        while(true){
            cin >> x;
            if(x == -1) break;
            arr[++heapSize] = x;
        }

        for(int i = 1; i <= heapSize; i++){
            heap[i] = arr[i];
        }

        build_min_heap(heap, heapSize);

        cout << "Min Heap: ";
        for(int i = 1; i <= heapSize; i++){
            cout << heap[i] << " ";
        }
        cout << endl;

        heapSort(arr, heapSize);

        cout << "Sorted: ";
        for(int i = 1; i <= heapSize; i++){
            cout << arr[i] << " ";
        }
        cout << endl;
    }

    return 0;
}
