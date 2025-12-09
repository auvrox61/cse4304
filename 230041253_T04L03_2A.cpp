#include <bits/stdc++.h>
using namespace std;

int main() {
    string S, T;
    cin >> S >> T;

    if (S.size() != T.size()) {
        cout << "No";
        return 0;
    }

    if (S == T) {
        cout << "Yes. Rotation not needed.";
        return 0;
    }

    queue<char> q;
    for (char c : S) q.push(c);

    int n = S.size();

    for (int rot = 1; rot <= n; rot++) {

        char arr[10005];
        int idx = 0;
        char last;

        while (!q.empty()) {
            arr[idx++] = q.front();
            q.pop();
        }

        last = arr[idx - 1];
        q.push(last);
        for (int i = 0; i < idx - 1; i++) q.push(arr[i]);

        string now = "";
        queue<char> copy = q;
        while (!copy.empty()) {
            now += copy.front();
            copy.pop();
        }

        if (now == T) {
            cout << "Yes. After " << rot << " clockwise rotations";
            return 0;
        }
    }

    cout << "No";
    return 0;
}
