#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;
    while(t--){
        int n, p;
        cin >> n >> p;
        vector<int> arr(n), brr(n);
        for(int i = 0; i < n; ++i) cin >> arr[i];
        for(int i = 0; i < n; ++i) cin >> brr[i];

        vector<pair<int,int>> v;
        for(int i = 0; i < n; ++i){
            v.emplace_back(min(brr[i], (int)p), arr[i]);
        }

        sort(v.begin(), v.end()); 

        if(n == 1){
            cout << p << '\n';
            continue;
        }

        int informed = 1; 
        int ans = p;

        for(int i = 0; i < n && informed < n; ++i){
            int bi = v[i].first;
            int ai = v[i].second;
            int remaining = n - informed;

            if(ai >= remaining){
                ans += bi * remaining;
                informed += remaining;
                break;
            } else {
                ans += bi * ai;
                informed += ai;
            }
        }

        cout << ans << '\n';
    }
    return 0;
}
