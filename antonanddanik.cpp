// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    int n;
    cin >> n;
    string a;
    cin >> a;
    int anton = 0, danik = 0;
    for(int i=0;i<n;i++){
        if (a[i] == 'A') anton ++;
        else danik++;
    }
    if (anton > danik) cout << "Anton";
    else if (danik > anton) cout << "Danik";
    else cout << "Friendship";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}