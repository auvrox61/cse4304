#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> num1, num2;

    int x;
    while (cin >> x && x != -1) {
        num1.push_back(x);
    }

    while (cin >> x && x != -1) {
        num2.push_back(x);
    }

    map<int, int> freq1, freq2;

    for (int n : num1) freq1[n]++;
    for (int n : num2) freq2[n]++;

    vector<int> ans;
    for (auto it : freq1) {
        int num = it.first;
        int count1 = it.second;
        int count2 = freq2[num];

        int common = min(count1, count2); 
        while (common--) {
            ans.push_back(num);
        }
    }

    for (int n : ans) {
        cout << n << " ";
    }
    cout << endl;

    return 0;
}
