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
        int n; cin>>n; vector<int>a(n); for(int i=0;i<n;i++) cin>>a[i];

        int l=0, r=n-1, lsum=0, rsum=0, ans=0;

        while(l <= r) {
            if(lsum <= rsum) {
                lsum += a[l];
                l++;
            }
            else{
                rsum += a[r];
                r--;
            }

            if(lsum == rsum) {
                ans = l + (n - 1 - r);
            }
        }

        cout<<ans<<endl;
        
    }
}