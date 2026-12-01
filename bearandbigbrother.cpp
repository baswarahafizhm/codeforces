// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    int a, b;
    cin >> a >> b;
    int year = 0;
    while (a <= b){
        a *= 3;
        b *= 2;
        year++;
    }
    cout << year;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}