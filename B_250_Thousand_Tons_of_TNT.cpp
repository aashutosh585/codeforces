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




signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int t;
    cin>>t;
    while(t--){
        int n; cin>>n; vector<int> a(n); for(int i=0;i<n;i++) cin>>a[i];
        if(n==1){
            cout<<0<<endl;
            continue;
        }

        vector<int>pre(n+1);

        for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i-1];

        vector<int>lcm;
        for(int i=1;i* i<=n;i++){
            int m=n;
            if(n%i==0){
                lcm.push_back(i);
                if(i!=n/i) lcm.push_back(n/i);
            }
        }

        int ans=0;
        for(auto x : lcm){
            int mx = LLONG_MIN;
            int mn = LLONG_MAX;
            for(int i=x - 1;i < n;i += x){
                int val = pre[i + 1] - pre[i - x + 1];
                mx=max(mx, val);
                mn=min(mn, val);
            }
            ans = max(ans, mx - mn);
        }

        cout<<ans<<endl;


        
    }
}