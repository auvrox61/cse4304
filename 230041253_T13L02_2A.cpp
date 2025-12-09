#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    cin >> s;

    stack<char> st;
    int pairs = 0;

    for (int i = 0; i < s.size(); i++) {
        if (s[i] == '(') {
            st.push('(');
        } else { 
            if (!st.empty()) {
                st.pop();
                pairs++;    
            }
        }
    }

    cout << pairs * 2 << endl;

    return 0;
}
