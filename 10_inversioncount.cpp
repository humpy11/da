#include <iostream>
using namespace std;

int countInversions(int a[], int n) {
    int count = 0;
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (a[i] > a[j]) {
                count++;
            }
        }
    }
    return count;
}


int mergeAndCount(int a[], int lb, int mid, int ub) {
    int b[100];
    int i = lb, j = mid + 1, k = lb;
    int count = 0;

    while (i <= mid && j <= ub) {
        if (a[i] <= a[j]) {
            b[k++] = a[i++];
        } else {
            b[k++] = a[j++];
            count += (mid - i + 1); // All remaining elements in left are inversions
        }
    }

    while (i <= mid) b[k++] = a[i++];
    while (j <= ub)  b[k++] = a[j++];

    for (int m = lb; m <= ub; m++) a[m] = b[m];
    return count;
}

int countInversions2(int a[], int lb, int ub) {
    if (lb >= ub) return 0;
    int mid = (lb + ub) / 2;
    int left = countInversions2(a, lb, mid);
    int right = countInversions2(a, mid + 1, ub);
    int cross = mergeAndCount(a, lb, mid, ub);
    return left + right + cross;
}

int main() {
    int n;
    cin >> n;

    int prelim[100], final[100], indexMap[100], finalIndex[100];

    // Read preliminary ranks
    for (int i = 0; i < n; i++) {
        cin >> prelim[i];
        indexMap[prelim[i]] = i + 1; // Map rank to index (1-based)
    }

    // Read final ranks and convert to index format
    for (int i = 0; i < n; i++) {
        cin >> final[i];
        finalIndex[i] = indexMap[final[i]];
    }

    // Count inversions
    int result = countInversions(finalIndex, n);
    cout << result << endl;

    return 0;
}