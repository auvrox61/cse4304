#include<bits/stdc++.h>
using namespace std;

int main(){
    string input;
    cin >> input;  

    vector<int>numbers;

    for (int i=0;i<input.size();i++) {
        if(isdigit(input[i])){
            numbers.push_back(input[i]-'0'); 
        }
    }
    sort(numbers.begin(), numbers.end());

    for (int i=0; i<numbers.size();i++) {
        cout<<numbers[i];
        if(i!=numbers.size()-1){
            cout<<"+";
        }
    }
    cout<<endl;

    return 0;
}
