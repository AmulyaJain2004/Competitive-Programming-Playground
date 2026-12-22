#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll n, k, x;
        cin >> n >> k >> x;
        long long mn = k * (k + 1) / 2; // min numbers from 1 to k sum which x should be greater than or equal to
        long long mx = k * (2 * n - k + 1) / 2; // max number from n to n - k + 1 sum which x should be smaller or equal to
        if (mn <= x && x <= mx) {
            cout << "YES
";
        }
        else {
            cout << "NO
";
        }
    }
    return 0;
}