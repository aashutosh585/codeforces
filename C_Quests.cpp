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
        int n, k; cin>>n>>k; vector<int> a(n), b(n); for(int i=0;i<n;i++) cin>>a[i]; for(int i=0;i<n;i++) cin>>b[i];

        int ans=0, psum=0, bm=0;
        for(int i=0;i<n;i++){
            psum+=a[i];
            bm=max(bm, b[i]);
            if(k < i+1) break;
            int val= psum + (k-i-1) * bm;
            ans=max(ans, val);
        }

        cout<<ans<<endl;
    }
}