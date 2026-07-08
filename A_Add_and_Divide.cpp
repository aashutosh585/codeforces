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
      int a,b; cin>>a>>b;

      int ans=INT_MAX;
      for(int i=0;i<32;i++){
        int opt=i;
        int newb=b+i;
        if(newb==1) continue;
        int newA=a;
        while(newA>0){
          newA/=newb;
          opt++;
        }
        ans=min(ans,opt);
      }

      cout<<ans<<endl;
    }
}