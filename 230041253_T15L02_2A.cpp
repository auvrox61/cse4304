#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;

    int stackArr[N];
    int topIndex = -1;

    while(true) {
        string op;
        cin >> op;

        if(op == "/") break;

        if(op == "+") {
            int x;
            cin >> x;
            
            if(topIndex == N-1) {
                cout << "Overflow !!!" << endl;
            } else {
                topIndex++;
                stackArr[topIndex] = x;
            }
        }
        else if(op == "-") {
            if(topIndex == -1) {
            } else {
                topIndex--;
            }
        }

        cout << "Size : " << (topIndex + 1) << endl;

        cout << "Stack elements :";
        for(int i = 0; i <= topIndex; i++) {
            cout << " " << stackArr[i];
        }
        cout << endl;

        if(topIndex == -1) cout << "Top Element : 0" << endl;
        else cout << "Top Element : " << stackArr[topIndex] << endl;

        cout << "isFull : " << (topIndex == N-1 ? "True" : "False") << endl;
        cout << "isEmpty : " << (topIndex == -1 ? "True" : "False") << endl;
    }

    return 0;
}
