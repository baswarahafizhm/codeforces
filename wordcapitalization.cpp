// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    string s;
    cin >> s;
    if (s[0] > 91) s[0] -= 32;
    cout << s;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}