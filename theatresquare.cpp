// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    long long n, m, a;
    cin >> n >> m >> a;
    n = ceil((double) n  / a);
    m = ceil((double) m / a);
    cout << n * m;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}