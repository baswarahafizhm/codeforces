// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    int n,h;
    cin >> n >> h;
    int total = 0;
    while(n--){
        int a;
        cin >> a;
        if (a > h) total +=2;
        else total +=1;
    }
    cout << total;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}