#include<bits/stdc++.h>
using namespace std;

int main(){
    int length;
    cin>>length;
    vector<char>str(length);
    for(int i=0;i<length;i++){
        cin>>str[i];
    }
    vector<char>stk;
    for(int i=0;i<length;i++){
        if(str[i]=='('||str[i]=='{'||str[i]=='['){
            stk.push_back(str[i]);
        } if((str[i]==')'||str[i]=='}'||str[i]==']')&&!(stk.empty())){
            if(stk.empty()){
                cout<<"NO"<<endl;
                return 0;
            }
            char top=stk.back();
             if((str[i] == ')' && top != '(') ||
               (str[i] == '}' && top != '{') ||
               (str[i] == ']' && top != '[')){
                cout << "NO";
                return 0;
            }
            stk.pop_back();
        } 
    }
    if(stk.empty()){
        cout<<"YES"<<endl;
    } else{
        cout<<"NO"<<endl;
    }
    return 0;
}