//c11 = a11*b11 + a12*b21
//c12 = a11*b12 + a12*b22; 
//c21 = a21*b11 + a22*b21
//c22 = a21*b12 + a22*b22

#include <iostream>
using namespace std; 

void mult(int a[][10], int b[][10], int c[][10], int ra, int ca, int rb , int cb, int rc, int cc, int size){
	if (size == 1){
		c[rc][cc] += a[ra][ca] * b[rb][cb]; 
		return; 
	}
	int half = size/2; 
	mult(a, b, c, ra, ca, rb , cb, rc, cc, half ); 
	mult(a, b, c, ra, ca+half, rb+half , cb, rc, cc, half ); 


	mult(a, b, c, ra, ca, rb , cb+half, rc, cc+half, half ); 
	mult(a, b, c, ra, ca+half, rb+half , cb+half, rc, cc+half,  half ); 


	mult(a, b, c, ra+half, ca, rb , cb, rc+half, cc, half ); 
	mult(a, b, c, ra+half, ca+half, rb+half , cb, rc+half, cc, half ); 


	mult(a, b, c, ra+half, ca, rb , cb+half, rc+half, cc+half, half ); 
	mult(a, b, c, ra+half, ca+half, rb+half , cb+half, rc+half, cc+half, half ); 




}

int main(){
	int a[10][10]; 
	int b[10][10]; 
	int c[10][10]; 
	cout << "enter n: " << endl; 
	int n ; 
	cin >> n; 

	cout << "enter a matrix : " << endl;
	for (int i = 0; i < n; i ++){
		for (int j = 0; j < n; j++){
			cin >> a[i][j];
		}


	}
	cout << "enter b matrix : " << endl;
	for (int i = 0; i < n; i ++){
		for (int j = 0; j < n; j++){
			cin >> b[i][j];
		}


	}
	cout << "product matrix is : " << endl;
	for (int i = 0; i < n; i ++){
		for (int j = 0; j < n; j++){
			c[i][j] = 0; 
		}


	}
	mult(a, b, c, 0, 0, 0, 0, 0, 0, n);

	
	for (int i = 0; i < n; i ++){
		for (int j = 0; j < n; j++){
			cout << c[i][j] << " "; 
		}
		cout<< endl; 


	}

	


	return 0; 
}