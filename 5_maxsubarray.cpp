//maximum subarray problem with indices 
#include <iostream>
using namespace std; 
int fs = 0; 
int fe = 0; 

int msa(int a[], int lb, int ub){
	if (lb == ub){
		fs = lb; 
		fe = ub; 
		return a[lb]; 

	}
	int mid = (lb+ub)/2; 
	int rmax = msa(a, lb, mid); 
	int rs = fs; 
	int re = fe; 

	int lmax = msa(a, mid+1, ub); 
	int ls = fs; 
	int le = fe; 

	//now cross section 
	int lsum = -99999; 
	int sum = 0; 
	int istart = mid; 
	for (int i = mid; i >= lb; i--){
		sum = sum + a[i]; 
		if (sum > lsum){
			lsum = sum; 
			istart = i; 
		}
	}

	int rsum = -99999; 
	sum = 0; 
	int jend = mid+1; 
	for (int j = mid+1; j <=  ub; j++){
		sum = sum + a[j]; 
		if (sum > rsum){
			rsum = sum; 
			jend = j; 
		}
	}


	int cmax = lsum + rsum; 
	int cs = istart; 
	int ce = jend; 

	//now just return the maximum 
	if (cmax >= lmax && cmax >= rmax){
		fs = cs; 
		fe = ce; 
		return cmax; 
	}
	if (rmax >= cmax && rmax  >= lmax){
		fs = rs; 
		fe = re; 
		return rmax; 
	}

	if (lmax >= cmax  && lmax >= rmax){
		fs = ls; 
		fe = le; 
		return lmax;
	}

}

int main(){
	int a[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
	int n = sizeof(a)/sizeof(a[0]);
	int maxsum = msa(a, 0, n-1); 
	for (int p = fs; p <= fe; p++){
		cout << a[p] << " "; 
	}
	cout << endl; 
	cout << "max sum is " << maxsum << endl;



	return 0; 
}