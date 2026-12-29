#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int>a(n);
        for (int i = 0; i < n; i++) {
            cin >> a[i];
        }
        vector<bool> b(101, false);
        for (int i = 0; i < n; i++) {
            b[a[i]] = true;
        }
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            int target = a[i];
            for (int j = 0; j < i; j++) {
                int tofind = target - a[j];
                if (tofind >= 1 && b[tofind] != false) {
                    cnt++;
                    break;
                }
            }
        }
        cout << cnt << "
";
    }
    return 0;
}