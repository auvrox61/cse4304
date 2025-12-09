#include <bits/stdc++.h>
using namespace std;

int main() {
    string line;
    while (getline(cin, line)) {
        char result[100000]; 
        int front = 50000, rear = 50000; 
        bool at_front = false; 

        for (int i = 0; i < line.size(); i++) {
            if (line[i] == '[') {
                at_front = true; 
            } else if (line[i] == ']') {
                at_front = false; 
            } else {
                if (at_front) {
                    front--;
                    result[front] = line[i];
                } else {
                    result[rear] = line[i];
                    rear++;
                }
            }
        }

        for (int i = front; i < rear; i++) {
            cout << result[i];
        }
        cout << endl;
    }
    return 0;
}