//kth largest element using quickselect 
#include <iostream>
using namespace std; 

int partitiion(int a[], int lb, int ub){
	if (lb == ub){
		return a[ub]; 
	}
	int pivot = a[lb]; 
	int start = lb; 
	int end = ub; 

	while (start < end){
		while(a[start] <= pivot){
			start++; 
		}
		while(a[end] > pivot){
			end--; 
		}
		if (start < end){
			//swap start and end 
			int temp = a[start]; 
			a[start] = a[end]; 
			a[end] = temp; 

		}
	}
	//swap end and lb 
	int temp = a[lb]; 
	a[lb] = a[end]; 
	a[end] = temp;


	return end; 
}

int quickselect(int arr[], int lb, int ub, int k ){
	if (lb < ub){
		int loc = partitiion(arr, lb, ub); 
		if (loc == k-1) return arr[loc]; 
		else if (loc > k-1) return quickselect(arr, lb, loc-1, k); 
		else return quickselect(arr, loc+1, ub, k ); 
	}
	return arr[lb];
}

int main(){
	int a[] = {-1, 2, -2, -5, 4, 0}; 
	int n = sizeof(a)/sizeof(a[0]);
	int k = 3;
	int num = quickselect(a, 0, n-1, k ); 
	cout << "the kth smallest is " << num << endl; 
	




	return 0; 
}