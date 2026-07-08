#include <iostream>
using namespace std;

int main(){
	int m, n;
	cin >> m >> n;
	
	int matriz[100][100];
	int suma;
		
	for(int i = 0; i < m; i++){
		for(int j = 0; j < n; j++){
			cin >> matriz[i][j];
			suma = suma + matriz[i][j];
		}
	}
	
	cout << suma;
	return 0;
}
