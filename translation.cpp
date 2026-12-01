// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    string a, b;
    cin >> a >> b;
    reverse(a.begin(), a.end());
    if (a == b) cout << "YES";
    else cout << "NO";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}