// author : Raztrounot
#include <bits/stdc++.h>

using namespace std;

void razt(){
    int moves = 0;
    for(int i=1;i<=5;i++){
        for(int j=1;j<=5;j++){
            int a = 0;
            cin >> a;
            if (a == 1){
                if (j >3) moves += j - 3;
                else if (j < 3) moves += 3-j;

                if (i > 3) moves += i - 3;
                else if (i < 3) moves += 3 - i;

                break;
            }
        }
    }
    cout << moves;
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    razt();
    return 0;
}