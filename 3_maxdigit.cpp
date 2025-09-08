//finding maxdigit in a number
#include <iostream>
using namespace std; 

int maxd(string s, int start, int end){
	if (start == end){
		return s[start] - '0'; 
	}

	int mid = (start + end)/2; 
	int left = maxd(s, start, mid); 
	int right = maxd(s, mid+1, end); 

	return (left>right)? left: right; 

}

int main(){
	cout << "enter the number: " << endl; 
	string x; 
	cin >> x; 
	int digit = maxd(x, 0, x.size()-1); 
	cout << "max digit is " << digit << endl; 


	return 0; 
}
