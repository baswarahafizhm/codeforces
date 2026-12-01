// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

bool res (string a){
    int b = 1;
    char temp = 'a';
    for(int i=0;i<a.length();i++){
        if (temp == a[i]) b++;
        else {
            temp = a[i];
            b=1;
        }
        if (b == 7) return true;
    }
    return false;
}

void razt(){
    string a;
    cin >> a;
    if (res(a)) cout << "YES";
    else cout << "NO";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}