#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    int t;
    cin >> t;
    while (t--) {
        int n;
        cin >> n;
        vector<int>p(n);
        for (int i = 0; i < n; i++) {
            cin >> p[i];
        }
        vector<int>idx(n+1);
        for(int i = 0; i < n; i++) {
            idx[p[i]] = i;
        }
        ll dist = 0;
        int curr = 0;
        for (int i = n; i >= 1; i--) {
            dist += abs(idx[i] - curr);
            curr = idx[i];
        }
        cout << dist << "
";
    }
    return 0;
}