// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    int n;
    cin >> n;
    int x=0,y=0,z=0;
    for(int i=0;i<n;i++){
        int a,b,c;
        cin >> a >> b >> c;
        x += a;
        y += b;
        z += c;
    }
    if (x == 0 && y == 0 && z ==0) cout << "YES";
    else cout << "NO";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}