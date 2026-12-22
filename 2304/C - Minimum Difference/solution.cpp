#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        ll s;
        cin >> n >> s;
        ll summ = 1LL * (n*(n+1))/2;
        if (s < summ) {
            cout << -1 << "
";
            continue;
        }
        ll r = s - summ;
        if (r % n == 0) {
            ll q = r / n;
            for (int i = 1; i <= n; i++) {
                cout << q + i << " ";
            }
            cout << "
";
        }
        else {
            ll q = r / n;
            ll rem = r % n;
            for (int i = 1; i <= n; i++) {
                if (i > n - rem) {
                    cout << 1 + q + i << " ";
                }
                else {
                    cout << q + i << " ";
                }
            }
            cout << "
";
        }
    }
    return 0;
}