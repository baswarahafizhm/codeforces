// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

bool lucky(long long a){
    int b=0;
    while (a > 0){
        if (a % 10 == 4 || a % 10 == 7 ){
            b++;
        }
        a/=10;
    }
    return b == 7 || b == 4;
}

void razt(){
    long long a;
    cin >> a;
    if (lucky(a)) cout << "YES";
    else cout << "NO";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}