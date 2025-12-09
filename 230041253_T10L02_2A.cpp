#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    while(cin >> n){
        int arr[1005];
        for(int i = 0; i < n; i++) {
            cin >> arr[i];
        }
        stack<int> side;

        int need = 1;

        for (int i = 0; i < n; i++) {
            while (!side.empty() && side.top() == need) {
                side.pop();
                need++;
            }

            if (arr[i] == need) {
                need++;
            } else {
                side.push(arr[i]);
            }
        }

        while (!side.empty() && side.top() == need) {
            side.pop();
            need++;
        }

        if (need == n + 1) {
            cout << "Yes\n";
        } else {
            cout << "No\n";
        }
    return 0;
    }
}