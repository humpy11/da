#include <iostream>
using namespace std; 

int choccut(int m, int n , int prices[10][10] ){
	int dp[30][30] = {0}; 
	for (int i = 1; i <= m; ++i){
		for (int j = 1; j <= n; ++j){
			dp[i][j] = prices[i][j];


			//cuts parallel to x axis
			for (int k = 1; k<i; ++k){
				int val = dp[k][j] + dp[i-k][j]; 
				if (val > dp[i][j]) dp[i][j] = val;
			}

			//cuts parallel to y axis
			for (int k = 1; k<j; ++k){
				int val = dp[i][k] + dp[i][j-k]; 
				if (val > dp[i][j]) dp[i][j] = val;
			}


		}
	}
	return dp[m][n]; 

}


int main(){
	int prices[10][10] = {
		{0}, 
		{0, 1, 5, 8, 9, 10, 17 }, 
		{0, 5, 6, 18, 22, 31, 35},
        {0, 8, 18, 22, 34, 37, 45},
        {0, 9, 22, 34, 40, 44, 48},
        {0, 10, 24, 30, 35, 39, 50},
        {0, 17, 31, 37, 42, 45, 53}
	}; 
	int m = 4; 
	int n = 6; 
	int revenue = choccut(m, n, prices); 
	cout << "max revue is : " << revenue << endl; 




	return 0; 
}