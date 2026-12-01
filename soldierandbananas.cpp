// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    long long k, n, w;
    cin >> k >> n >> w;
    int total = 0;
    for(int i=1;i<=w;i++){
        total += i * k;
    }
    if (total < n) cout << 0;
    else cout << total - n;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}