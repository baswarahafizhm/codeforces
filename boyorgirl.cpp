// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    string s;
    cin >> s;
    int n = s.length(), x=1;
    sort(s.begin(), s.end());
    for(int i=1;i<n;i++){
        if (s[i] != s[i-1]) {
            x++;
        }
    }
    if (x % 2 == 0) cout << "CHAT WITH HER!";
    else cout << "IGNORE HIM!";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}