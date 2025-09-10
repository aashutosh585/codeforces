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
        int n,k; cin>>n>>k; string s; cin>>s;

        int ans=n;
        int i=0,j=0,black=0,white=0;
        while(j<n && j<k){
            if(s[j]=='B') black++;
            else white++;
            j++;
        }

        if(white==0){ cout<<0<<endl; continue; }

        ans=min(ans,white);

        while(j<n){
            if(s[j]=='B'){
                if(s[i]=='W'){ black++; white--; }
            }
            else {
                if(s[i]=='B'){ black--; white++; }
            }
            ans=min(ans,white);
            i++; j++;
        }

        cout<<ans<<endl;
        
        
    }
}