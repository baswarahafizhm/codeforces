#include <iostream>
using namespace std;

bool p(int p){
	if (p == 2) return false;
	if (p % 2 == 1) return false;
	return p%2==0;
}

int main(){
	int w;
	cin >> w;
	
	if (p(w) == true) cout << "YES";
	else cout << "NO";
	
	return 0;
}
