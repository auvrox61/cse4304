#include <bits/stdc++.h>
using namespace std;
long long heapArr[100000]; 
int heapSize = 0;
void insertHeap(long long x) {
    heapArr[++heapSize] = x;
    int i = heapSize;
    while (i > 1 && heapArr[i / 2] < heapArr[i]) {
        swap(heapArr[i], heapArr[i / 2]);
        i /= 2;
    }
}
long long extractMax() {
    long long root = heapArr[1];
    heapArr[1] = heapArr[heapSize--];
    int i = 1;
    while (true) {
        int left = i * 2;
        int right = i * 2 + 1;
        int largest = i;

        if (left <= heapSize && heapArr[left] > heapArr[largest]) {
            largest = left;
        }
        if (right <= heapSize && heapArr[right] > heapArr[largest]) {
            largest = right;
        }
        if (largest == i) break;
        swap(heapArr[i], heapArr[largest]);
        i = largest;
    }
    return root;
}
int main() {
    int N;
    cin >> N;
    for (int i = 1; i <= N; i++) {
        long long x;
        cin >> x;
        insertHeap(x);
        if (heapSize < 3) {
            cout << -1 << "\n";
            continue;
        }
        long long a = extractMax();
        long long b = extractMax();
        long long c = extractMax();
        long long product = a * b * c;
        insertHeap(a);
        insertHeap(b);
        insertHeap(c);
        cout << product <<endl;
    }
}
