#include <bits/stdc++.h>
using namespace std;
int main(){
	int t;
	cin >> t;
	while (t--){
		long long n;
		cin >> n;
		long long a[n];
		for (int i = 0; i < n; i++)
			cin >> a[i];
		if (n % 2 == 0) {
			cout << 2 << endl; // Output the number of operations
			cout << 1 << " " << n << endl; // Perform operation on the entire array
			cout << 1 << " " << n << endl; // Repeat the operation
		}
		else {
			cout << 4 << endl;
			cout << 1 << " " << n - 1 << endl; 
			cout << 1 << " " << n - 1 << endl;
			cout << n - 1 << " " << n << endl;
			cout << n - 1 << " " << n << endl;
		}
	}
	return 0;
}
 
// Time Complexity (TC): O(n) = O(100)
// Space Complexity (SC): O(n) = O(100)