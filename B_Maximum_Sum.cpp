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
        int n, k; cin>>n>>k; vector<int>a(n); for(int i=0;i<n;i++) cin>>a[i];

        sort(a.begin(), a.end());

        int tsum=accumulate(a.begin(), a.end(), 0LL);

        int p=2*k-1;
        int psum=0;
        for(int i=0;i<=p;i++) psum+=a[i];

        int ans=tsum-psum;
        int j=n-1;

        for(int k=p;k>=0;k-=2){
            int val=a[k]+a[k-1];
            psum-=val;
            psum+=a[j--];
            ans=max(ans, tsum-psum);
        }

        cout<<ans<<endl;

    }
}