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

        vector<int>pre(n+1);

        for(int i=0;i<n;i++) pre[i+1]=pre[i]+a[i];

        if(n==2){
            cout<<__gcd(a[0], a[1])<<endl;
            continue;
        }

        int mx=0;
        for(int k=2;k<n;k++){

            int g=0, i=k;
            for(i=k;i<n;i+=k){
                g=__gcd(g, pre[i]-pre[i-k]);
            }
            
            int val= pre[n]-pre[i-1];
            g=__gcd(g, val);
            mx=max(mx, g);
        }

        cout<<mx<<endl;
        
    }
}