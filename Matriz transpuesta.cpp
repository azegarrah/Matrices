#include <iostream>
using namespace std;

int main(){
	int m, n;
	cin >> m >> n;
	
	int A[20][20];
	
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			cin >> A[i][j];
		}
	}
	return 0;
}