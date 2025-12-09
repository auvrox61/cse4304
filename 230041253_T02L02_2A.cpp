#include <bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    cin.ignore(); 

    string str[n];
    for(int i = 0; i < n; i++) {
        getline(cin, str[i]);
    }

    for(int i = 0; i < n; i++) {
        if(str[i].find("<title>") != string::npos) {
            bool found = false;
            for(int j = i; j < n; j++) {
                if(str[j].find("</title>") != string::npos) {
                    found = true;
                    break;
                }
            }
            if(!found) {
                cout << "Error at Line " << i+1 << endl;
                return 0;
            }
        }

        if(str[i].find("<html>") != string::npos) {
            bool found = false;
            for(int j = i; j < n; j++) {
                if(str[j].find("</html>") != string::npos) {
                    found = true;
                    break;
                }
            }
            if(!found) {
                cout << "Error at Line " << i+1 << endl;
                return 0;
            }
        }

        if(str[i].find("<head>") != string::npos) {
            bool found = false;
            for(int j = i; j < n; j++) {
                if(str[j].find("</head>") != string::npos) {
                    found = true;
                    break;
                }
            }
            if(!found) {
                cout << "Error at Line " << i+1 << endl;
                return 0;
            }
        }

        if(str[i].find("<body>") != string::npos) {
            bool found = false;
            for(int j = i; j < n; j++) {
                if(str[j].find("</body>") != string::npos) {
                    found = true;
                    break;
                }
            }
            if(!found) {
                cout << "Error at Line " << i+1 << endl;
                return 0;
            }
        }

        if(str[i].find("<p>") != string::npos) {
            bool found = false;
            for(int j = i; j < n; j++) {
                if(str[j].find("</p>") != string::npos) {
                    found = true;
                    break;
                }
            }
            if(!found) {
                cout << "Error at Line " << i+1 << endl;
                return 0;
            }
        }
    }

    cout << "All Good" << endl;
    return 0;
}
