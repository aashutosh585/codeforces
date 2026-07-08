#include <bits/stdc++.h>
using namespace std;
#define int long long
#define dbg(x) cout << #x << '=' << x << endl;

const int mod=1000000007;
const double pie=3.14159265358979323846;


int mpow(int a,int n){
    int ans=1;
    a%=mod;
    while(n > 0){
      if(n &1){
        ans=(ans*a)%mod;
      }
      a=(a*a)%mod;
      n>>=1;
    }
    return ans%mod;
}

bool check(int h, const vector<int>& a, int x) {
    int ans = 0;
    for(int i = 0; i<a.size();i++) {
        if(h>a[i]) ans += (h - a[i]);
        if(ans>x) return false;
    }
    return ans <= x;
}


signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        int n, x; cin>>n>>x; vector<int>a(n); for(int i=0;i<n;i++) cin>>a[i];

        int l=1, r=2e9, ans=1;
        
        while(l<=r){
            int mid= l + (r-l)/2;
            if(check(mid, a, x)){
                ans=mid;
                l=mid+1;
            }
            else r=mid-1;
        }

        cout << ans << "\n";
    }
}