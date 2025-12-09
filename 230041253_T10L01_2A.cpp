#include<bits/stdc++.h>
using namespace std;

int main() {
    string secret,guess;
    cin>>secret>>guess;
    int bulls=0,cows=0;
    int secret_l[10]={0};
    int guess_l[10]={0};

    for(int i=0;i<secret.size();i++){
        if(secret[i]==guess[i]){
            bulls++;
        }
        else{
            secret_l[secret[i] - '0']++;
            guess_l[guess[i] - '0']++;
        }
    }
    for(int d=0;d<10;d++) {
        cows+=min(secret_l[d],guess_l[d]);
    }
    cout <<bulls<<"B"<<cows<<"C";
    return 0;
}
