#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int main() {
    int t;
    cin >> t;
    while (t--) {
        ll n; 
        cin >> n;
        int cnt = 0;
        while (n > 1) {
            if (n % 6 == 0) {
                n /= 6;
            }
            else {
                n *= 2;
            }
            cnt ++;
        }
        if (n == 1) {
            cout << cnt << "
";
        }
        else {
            cout << -1 << "
";
        }
    }
    return 0;   
}