#include <iostream>
using namespace std; 
int bottomup(int n, int prices[], int cuts[]){
	int dp[30] = {0}; 
	for(int j = 1; j <= n; ++j){
		int maxval = -99999; 
		for (int i = 1; i<= j; ++i){
			// int p = (i != j)? cost :0; 

			int val = prices[i] + dp[j-i];  
			if (val > maxval){
				maxval = val; 
				cuts[j] = i; 
			}

		}
		dp[j] = maxval; 

	}
	return dp[n]; 
}

int main(){
	int prices[] = {0, 1, 5, 8, 9, 10, 17, 20, 24, 30};
	int rods[] = {5, 7, 8}; 
	int total = 0; 
	//int cost = 2; 
	 

	for (int r = 0; r<3; r++){
		int cuts[30] = {0};
		int costofrod = bottomup(rods[r], prices, cuts );
		total = total + costofrod; 
		cout << "for the rod #"<<r+1<< endl; 
		cout << "the cuts are: "<< endl; 
		int n = rods[r]; 
		while(n >0){
			cout << cuts[n] << " "; 
			n -= cuts[n]; 

		}
		cout << endl; 
		cout << "cost of rod#" <<r+1<< "is: "<< costofrod<< endl; 

	}
	cout << "total revenue is: "<< total << endl; 


	return 0; 
}