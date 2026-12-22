#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll a, b;
        int n;
        cin >> a >> b >> n;
        vector<ll>x(n);
        for (int i = 0; i < n; i++) {
            cin >> x[i];
        }
        sort(x.begin(), x.end());
        ll ttime = b;
        for(int i = 0; i < n; i++) {
            ttime += min(x[i] + 1, a) - 1;
        }
        cout << ttime << "
";
    }
    return 0;
}