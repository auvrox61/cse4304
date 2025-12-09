#include<bits/stdc++.h>
using namespace std;

int main() {
    int inputLength;
    cin >> inputLength;
    string inputString;
    cin >> inputString;
    string words[1000];
    int numberOfWords = 0;
    string currentWord = "";

    for(int i=0;i<inputString.size(); ){
        if((i + 3) <= inputString.size() && inputString[i] == 'd' && inputString[i+1] == 'u' && inputString[i+2] == 'b'){
            if(!currentWord.empty()){
                words[numberOfWords++]=currentWord;
                currentWord = "";
            }
            i+=3;
        }
        else{
            currentWord+=inputString[i];
            i++;
        }
    }

    if(!currentWord.empty()){
        words[numberOfWords++]=currentWord;
    }
    for(int i=0;i<numberOfWords;i++){
        cout<<words[i];
        if(i != (numberOfWords - 1)) cout<<" ";
    }
    return 0;
}



