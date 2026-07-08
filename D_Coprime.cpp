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

        vector<int>arr(1000+1,-1);
        for(int i=0;i<n;i++){
            arr[a[i]]=i+1;
        }

        int ans=-1;
        for(int i=1;i<=1000;i++){
            if(arr[i]==-1) continue;
            for(int j=1;j<=1000;j++){
                if(arr[j]==-1) continue;

                if(__gcd(j, i)==1){
                    ans=max(ans, arr[i]+arr[j]);
                }
            }
        }

        cout<<ans<<endl;

    }
}