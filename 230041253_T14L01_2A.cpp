#include<bits/stdc++.h>
using namespace std;

int main() {
    int level,trials;
    cin>>level>>trials;

    int cutmark[100];
    string grade[100];

    for(int i=0;i<level;i++){
        cin>>cutmark[i]>>grade[i];
    }
    for(int t=0;t<trials;t++){
        int mark;
        cin>>mark;
        string result=grade[0];
        for(int i=0;i<level;i++){
            if (mark>=cutmark[i])
                result=grade[i];
        }
        cout<<result<<"\n";
    }
    return 0;
}

