#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n, k; cin >> n >> k; vector<int> a(n); for (int &x : a) cin >> x;

        set<int> st;
        bool f = false;

        for(int x : a) {
            if(st.count(x - k) || st.count(x+k))f = true;
            st.insert(x);
        }

        cout<<(f?"YES\n":"NO\n");
    }
}