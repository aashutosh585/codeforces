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
        int n; cin>>n;
        char c; cin>>c; 
        string s; cin>>s;
        s+=s;

        int ans=0,idx=-1;
        for(int i=0;i<2*n;i++){
            if(s[i]==c && idx==-1) idx=i;
            if(s[i]=='g' && idx!=-1){
                ans=max(ans,i-idx);
                idx=-1;
            }
        }

        cout<<ans<<endl;

    }
}