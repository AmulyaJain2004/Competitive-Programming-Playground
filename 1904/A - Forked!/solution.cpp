#include <bits/stdc++.h>
typedef long long ll;
using namespace std;
 
set<pair<ll, ll>> psblMoves(ll a, ll b, ll x, ll y) {
    set<pair<ll,ll>> st;
    vector<int> psblSign = {-1, 1};
    for(int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            st.insert({
                x + psblSign[i] * a,
                y + psblSign[j] * b
            });
            st.insert({
                x + psblSign[i] * b,
                y + psblSign[j] * a
            });
        }
    }
    return st;
}
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        ll a, b;
        cin >> a >> b;
        ll xk, yk;
        cin >> xk >> yk;
        ll xq, yq;
        cin >> xq >> yq;
        
        auto k = psblMoves(a, b, xk, yk);
        auto q = psblMoves(a, b, xq, yq);
        
        int cnt = 0;
        for (auto pos: k) {
            if (q.count(pos)) {
                cnt ++;
            }
        }
        cout << cnt << "
";
    }
    return 0;
}