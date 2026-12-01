// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    int n, k, x=0;
    cin >> n >> k;
    vector<int>a(n);
    for(int i=0;i<n;i++){
        cin >> a[i];
    }
    for(int i=0;i<n;i++){
        if (a[i] >= a[k-1] && a[i] != 0) x++;
    }
    cout << x;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();

    return 0;
}