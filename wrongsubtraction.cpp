// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    int n, k;
    cin >> n >> k;
    while(k--){
        if (n % 10 == 0) n/=10;
        else n--;
    }
    cout << n;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}