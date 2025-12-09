#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> arr;
    int num;

    while (cin >> num) {
        if (num == -1) {
            if (!arr.empty()) {
                vector<int> nge(arr.size(), -1); 
                stack<int> s;

                for (int i = 0; i < arr.size(); i++) {
                    while (!s.empty() && arr[i] > arr[s.top()]) {
                        nge[s.top()] = arr[i];
                        s.pop();
                    }
                    s.push(i);
                }

                for (int i = 0; i < nge.size(); i++) {
                    cout << nge[i] << " ";
                }
                cout << endl;

                arr.clear(); 
            }
        } else {
            arr.push_back(num); 
        }
    }
    return 0;
}
