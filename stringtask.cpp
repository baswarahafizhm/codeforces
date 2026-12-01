// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

bool vowel(char c){
    if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' || c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' || c == 'Y' || c=='y') return true;
    else return false;
}

void razt(){
    string s;
    cin >> s;
    string res = "";
    for (int i=0;i<s.length();i++){
        if (vowel(s[i])) continue;
        else {
            res += '.';
            res += tolower(s[i]);
        }
    }
    cout << res;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}