#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    int students[N];
    for (int i = 0; i < N; i++) {
        cin >> students[i];
    }

    int dishes[N];
    for (int i = 0; i < N; i++) {
        cin >> dishes[i];
    }

    int front = 0;       
    int rear = N;        
    int count = N;       
    int top = 0;         
    int rotations = 0;   

    while (count > 0 && rotations < count) {
        if (students[front] == dishes[top]) {
            front = (front + 1) % N;
            top++;
            count--;
            rotations = 0; 
        } else {
            students[rear % N] = students[front];
            front = (front + 1) % N;
            rear = (rear + 1) % N;
            rotations++;
        }
    }

    cout << count << endl; 
    return 0;
}
