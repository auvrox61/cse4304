#include<bits/stdc++.h>
using namespace std;

int main() {
    int N,R;
    cin>>N>>R;

    vector<int>soldiers(N);
    for(int i=0;i<N;i++) {
        cin>>soldiers[i];
    }

    sort(soldiers.begin(),soldiers.end());

    while(R--) {
        int P;
        cin>>P;

        int count=0;
        int sum=0;

        for(int i=0;i<N;i++){
            if (soldiers[i]<=P) {
                count++;
                sum+=soldiers[i];
            } else{
                break;
            }
        }
        cout << count << " " << sum << endl;
    }
    return 0;
}