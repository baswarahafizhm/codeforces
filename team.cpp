#include <iostream>
using namespace std;



int main(){
	int n;
	int total = 0;
	cin >> n;
	for(int i=0;i <n;i++){
		int a = 0;
		for(int j=0; j<3;j++){
			int b;
			cin >> b;
			a += b;
		}
		if (a > 1) total++;
	}
	cout << total;
	
	return 0;	
	
}
