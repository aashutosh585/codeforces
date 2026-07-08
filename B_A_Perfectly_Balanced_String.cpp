#include <bits/stdc++.h>
using namespace std;

#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while(t--) {
        string s;
        cin >> s;

        set<char> st(s.begin(), s.end());

        int n=st.size();
        string p=s.substr(0, n);

        bool f = true;

        set<char> first(p.begin(), p.end());

        if(first.size() != n) f=false;

        for(int k=n; k<s.size() && f;k+=n){
            int len =min(n, s.size()-k);
            string q = s.substr(k, len);

            if(p.substr(0, len) != q) {
                f = false;
            }
        }

        cout << (f ? "YES\n" : "NO\n");
    }
}