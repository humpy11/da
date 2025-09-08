#include <iostream>
using namespace std; 

bool isfib(int index){
	int a= 1; 
	int b = 2; 
	if (a == index || b == index ) return true;
	while ( b <= index){
		int c = a+b; 
		if (c == index) return true; 
		a = b; 
		b = c; 

	}
	return false; 
}


void merge(int a[], int lb , int mid, int ub){
	int b[50]; 
	int i = lb; 
	int j = mid+1; 
	int k = lb; 
	while (i <= mid && j <= ub){
		if (a[i]< a[j]){
			b[k] = a[i]; 
			k++; 
			i++; 
		}
		else{
			b[k] = a[j]; 
			k++;
			j++; 

		}

	}
	if (i > mid){
		while( j <= ub){
			b[k] = a[j]; 
			k++; 
			j++; 
		}
	}
	else{
		while (i <= mid){
			b[k] = a[i]; 
			k++; 
			i++;

		}
	}
	for (int m = lb; m <= ub; m++){
		a[m] = b[m]; 
	}

}

void mergesort(int arr[], int lb, int ub){
	if (lb < ub){
		int mid = (lb+ub)/2;
		mergesort(arr ,  lb, mid); 
		mergesort(arr, mid+1, ub); 
		merge(arr, lb, mid, ub); 

	}
}

int main(){
	int a[] = {-1, 2, -2, -5, 4, 0}; 
	int n = sizeof(a)/sizeof(a[0]); 
	int odd[40]; 
	int indexes[40]; 
	int k = 0; 

	for (int i = 1; i < n; i++){
		if (isfib(i)){
			odd[k] = a[i-1]; 
			indexes[k] = i-1; 
			k++;

		}
		

	}

	//now sort it 
	mergesort(odd, 0, k-1); 

	//now put it back into array a 
	for (int i = 0; i <k; i++){
		a[indexes[i]] = odd[i]; 
	}

	for (int i = 0; i <n; i++){
		cout << a[i] << " "; 
	}
	cout << endl; 




	return 0; 
}