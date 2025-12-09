#include<bits/stdc++.h>
using namespace std;

int main(){
    int length,n;
    cin>>length>>n;
    vector<string>dna(n);
    for(int i=0;i<n;i++){
        cin>>dna[i];
    }
    vector<pair<string,int>>ans;
    for(int i=0;i<n;i++){
        int count=0;
        for(int j=0;j<length;j++){
            for(int k=j+1;k<length;k++){
                if(dna[i][j]>dna[i][k]){
                    count++;
                }
            }
        }
        ans.push_back({dna[i],count});
    }
    for(int i=0;i<n;i++){
        sort(ans.begin(),ans.end(),[](auto &a,auto &b){
            return a.second<b.second;
        });
    }
    for(auto &arr:ans){
        cout<<arr.first<<" "<<arr.second<<endl;
    }
    return 0;
}