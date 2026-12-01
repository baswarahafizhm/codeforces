// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
     int n;
     cin >> n;
     string s;
     cin >> s;
     int x=0;
     for(int i=1;i<s.length();i++){
        if (s[i] == s[i-1]) x++;
     }
     cout << x;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}