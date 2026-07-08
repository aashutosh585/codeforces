#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while (t--) {
        int n; 
        cin >> n;
        vector<int> a(n);
        for (int i = 0; i < n; i++) cin >> a[i];
        int x; 
        cin >> x;

        bool possible = false;

        if (n == 1) {
            possible = (a[0] == x);
        } else {
            for (int i = 1; i < n; i++) {
                if (min(a[i], a[i - 1]) <= x && x <= max(a[i], a[i - 1])) {
                    possible = true;
                    break;
                }
            }
        }

        cout << (possible ? "YES\n" : "NO\n");
    }
}
