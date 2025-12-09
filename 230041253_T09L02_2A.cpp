#include <bits/stdc++.h>
using namespace std;

int main() {
    string s;
    while (cin >> s) { 
        stack<char> st;

        for (char ch : s) {
            if (!st.empty() && st.top() == ch) {
                st.pop(); 
            } else {
                st.push(ch); 
            }
        }

        string result = "";
        while (!st.empty()) {
            result += st.top();
            st.pop();
        }
        reverse(result.begin(), result.end());
        if (result.empty())
            cout << "Null" << endl;
        else
            cout << result << endl;
    }
    return 0;
}
