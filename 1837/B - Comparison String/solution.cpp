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
        string s;
        cin >> s;
        int maxx = 1;
        int curr = 1;
        for (int i = 1; i < n; i++) {
            if (s[i] == s[i - 1]) {
                curr++;
            } else {
                curr = 1;
            }
            maxx = max(maxx, curr);
        }
        cout << maxx + 1 << "
";
    }
    return 0;
}