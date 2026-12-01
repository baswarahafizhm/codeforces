#include <iostream>
#include <string>
using namespace std;

void p(string a){
	if (a.length() <= 10) cout << a << endl;
	else {
		int s = a.length() - 2;
		cout << a[0] << s << a[a.length() - 1] << endl;
	}
}

int main(){
	int n;
	cin >> n;
	for (int i=0;i<n;i++){
		string a;
		cin >> a;
		
		p(a);
	}
}
