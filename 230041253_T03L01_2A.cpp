#include <bits/stdc++.h>
using namespace std;

int Iterative_binary_search(int x, vector<int> &arr) {
    int low = 0, high = arr.size() - 1;

    while (low <= high) {
        int mid = (low + high) / 2;

        if (arr[mid] == x)
            return mid;
        else if (x < arr[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }
    return -1; 
}

int Recursive_helper(int x, vector<int> &arr, int low, int high) {
    if (low > high)
        return -1;

    int mid = (low + high) / 2;

    if (arr[mid] == x)
        return mid;
    else if (x < arr[mid])
        return Recursive_helper(x, arr, low, mid - 1);
    else
        return Recursive_helper(x, arr, mid + 1, high);
}

int Recursive_binary_search(int x, vector<int> &arr) {
    return Recursive_helper(x, arr, 0, arr.size() - 1);
}

int main() {
    while (true) {
        vector<int> arr;
        int num;

        while (cin >> num) {
            if (num < 0) break;
            arr.push_back(num);
        }

        if (arr.empty()) break;

        int x;
        cin >> x; 

        int it_ans = Iterative_binary_search(x, arr);
        int rec_ans = Recursive_binary_search(x, arr);

        cout << it_ans << " (using iteration)\n";
        cout << rec_ans << " (using recursion)\n";
    }

    return 0;
}
