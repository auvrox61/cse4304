#include <bits/stdc++.h>
using namespace std;

int dq[1000];
int frontIndex = -1, rearIndex = -1;
int N = 1000;

bool isEmpty() {
    if(frontIndex==-1){
        return true;
    } else{
        return false;
    }
}

bool isFull() {
    if((rearIndex + 1) % N == frontIndex){
        return true;
    } else{
        return false;
    }
}

void push_front(int x) {
    if (isFull()) {
        cout << "Deque is FULL\n";
        return;
    }
    if (isEmpty()) {
        frontIndex = rearIndex = 0;
    } else {
        frontIndex = (frontIndex - 1 + N) % N;
    }
    dq[frontIndex] = x;
}

void push_back(int x) {
    if (isFull()) {
        cout << "Deque is FULL\n";
        return;
    }
    if (isEmpty()) {
        frontIndex = rearIndex = 0;
    } else {
        rearIndex = (rearIndex + 1) % N;
    }
    dq[rearIndex] = x;
}

void pop_front() {
    if (isEmpty()) {
        cout << "Deque is EMPTY\n";
        return;
    }
    if (frontIndex == rearIndex) {
        frontIndex = rearIndex = -1;
    } else {
        frontIndex = (frontIndex + 1) % N;
    }
}

void pop_back() {
    if (isEmpty()) {
        cout << "Deque is EMPTY\n";
        return;
    }
    if (frontIndex == rearIndex) {
        frontIndex = rearIndex = -1;
    } else {
        rearIndex = (rearIndex - 1 + N) % N;
    }
}

int dequeSize() {
    if (isEmpty()) return 0;
    if (rearIndex >= frontIndex) return rearIndex - frontIndex + 1;
    return N - (frontIndex - rearIndex - 1);
}

void printDeque() {
    if (isEmpty()) {
        cout << "Deque is EMPTY\n";
        return;
    }
    int i = frontIndex;
    while (true) {
        cout << dq[i] << " ";
        if (i == rearIndex) break;
        i = (i + 1) % N;
    }
    cout << "\n";
}

int main() {
    while (true) {
        int op;
        cin >> op;

        if (op == 1) {
            int x;
            cin >> x;
            push_front(x);
            printDeque();
        } 
        else if (op == 2) {
            int x;
            cin >> x;
            push_back(x);
            printDeque();
        } 
        else if (op == 3) {
            pop_front();
            printDeque();
        } 
        else if (op == 4) {
            pop_back();
            printDeque();
        } 
        else if (op == 5) {
            cout << dequeSize() << "\n";
        } 
        else if (op == 6) {
            break;
        }
    }
    return 0;
}