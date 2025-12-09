#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin >> t;

    while(t--) {
        int n;
        cin >> n;
        string s;
        cin >> s;

        stack<char> st;
        int moves = 0;

        for(int i = 0; i < n; i++) {
            if(s[i] == '(') {
                st.push('(');
            } else {
                if(!st.empty()) {
                    st.pop();
                } else {
                    moves++;   
            }
        }
        cout << moves << endl;
                                 }
    return 0;
            }
}
