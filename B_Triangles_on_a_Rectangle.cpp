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
        // dbg(t);
        int h,w,ans=0; cin>>h>>w;
        for(int i=0;i<4;i++){
            int k; cin>>k;
            if(i<2){
                int maxi=0,mini=h;
                while(k--){
                    int x; cin>>x;
                    maxi=max(maxi,x);
                    mini=min(mini,x);
                }
                ans=max(ans,(maxi-mini)*w);
                // dbg(maxi); dbg(mini);
                // dbg(ans);
            }
            else{
                int maxi=0,mini=w;
                while(k--){
                    int x; cin>>x;
                    maxi=max(maxi,x);
                    mini=min(mini,x);
                }
                ans=max(ans,(maxi-mini)*h);
                // dbg(maxi); dbg(mini);
                // dbg(ans);
            }

        }
        cout<<ans<<endl;
        
    }
}