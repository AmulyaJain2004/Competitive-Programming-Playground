#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll n;
        cin >> n;
        ll currLCM = 1;
        int ans = 1;
        for (ll k = 2; ; k++) {
            ll g = gcd(currLCM, k);
            currLCM = currLCM / g * k;
            if (currLCM > n || n % currLCM != 0)
                break;
            ans = k;
        }
        cout << ans << '
';
    }
}