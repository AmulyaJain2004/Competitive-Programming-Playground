#include <bits/stdc++.h>
using namespace std;
 
int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin >> t;
    while (t--) {
        string s;
        cin >> s;
        int zero = 0;
        int one = 0;
        for (int i = 0; i < s.size(); i++) {
            if (s[i] == '0'){
                zero ++;
            }  
            else {
                one ++;
            }
        }
        int nmoves = min(zero, one);
        if (nmoves % 2 == 0) {
            cout << "NET
";
        }
        else {
            cout << "DA
";
        }
    }
    return 0;
}