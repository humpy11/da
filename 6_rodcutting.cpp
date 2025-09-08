//rod cutting all 3 approaches 
#include <iostream>
using namespace std; 

int  recrod(int n , int prices[], int cost){
	if (n == 0 ){
		return 0; 
	}
	int maxval = - 99999;
	for (int i = 1; i <= n; ++i){
		int p = (i != n)? cost :0; 
		int val = prices[i] + recrod(n-i, prices, cost)-p; 
		if (val > maxval){
			maxval = val; 
		}


	}
	return maxval; 
}

//top down memoization 
int topdown(int n, int prices[], int memo[], int cost){
	if (n== 0) return 0; 
	if (memo[n] >= 0) return memo[n]; 
	int maxval = -99999; 
	for (int i = 1; i <= n; ++i){
		int p = (i != n)? cost :0; 

		int val = prices[i] + topdown(n-i, prices, memo, cost)-p; 
		if (val > maxval){
			maxval = val; 
		}
	}
	memo[n] = maxval; 
	return maxval; 

}


int bottomup(int n, int prices[], int cuts[], int cost){
	int dp[30]; 
	for(int j = 1; j <= n; ++j){
		int maxval = -99999; 
		for (int i = 1; i<= j; ++i){
			int p = (i != j)? cost :0; 

			int val = prices[i] + dp[j-i]-p;  
			if (val > maxval){
				maxval = val; 
				cuts[j] = i; 
			}

		}
		dp[j] = maxval; 

	}
	return dp[n]; 
}

int main() {
    int prices[] = {0, 1, 5, 8, 9, 10, 17, 17, 20, 24, 30}; // 1-based
    int n = 7; // Change to 7 or 10 for other test cases
    int cost = 2; 

    // Recursive
    cout << "Recursive Revenue: " << recrod(n, prices, cost) << endl;

    // Memoized
    int memo[30];
    for (int i = 0; i <= n; ++i) memo[i] = -1;
    cout << "Memoized Revenue: " << topdown(n, prices, memo, cost) << endl;

    // Bottom-Up
    int cuts[30] = {0};
    int revenue = bottomup(n, prices, cuts, cost);
    cout << "Bottom-Up Revenue: " << revenue << "\nCuts: ";
    while (n > 0) {
        cout << cuts[n] << " ";
        n -= cuts[n];
    }
    cout << endl;

    return 0;
}