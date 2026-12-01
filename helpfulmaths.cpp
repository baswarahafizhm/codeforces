// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    string s;
    cin >> s;
    for(int i=0;i<s.length();i+=2){
        for(int j=i+2;j<s.length();j+=2){
            if (s[i] - '0' > s[j] - '0') swap(s[i], s[j]);
        }
    }
    cout << s;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}