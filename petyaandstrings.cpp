// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    string a, b;
    cin >> a >> b;
    for (int i=0;i<a.length();i++){
        a[i] = tolower(a[i]);
    }
    for (int i=0;i<b.length();i++){
        b[i] = tolower(b[i]);
    }

    if (a > b) cout << 1;
    else if(b > a) cout << -1;
    else cout << 0;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}