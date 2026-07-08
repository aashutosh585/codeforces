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
        string s1,s2; cin>>s1>>s2;
        int n=s1.size(),m=s2.size();

        if(s1==s2){ cout<<0<<endl; continue; }

        int ans=n+m;
        for(int i=0;i<n;i++){
            int len=0; 
            for(int j=0;j<m;j++){
                if(s1[i]==s2[j]){
                    len++;
                    int i1=i+1,j1=j+1;
                    while(i1<n && j1<m && s1[i1]==s2[j1]){
                        len++;
                        i1++; j1++;
                    }
                }
                ans=min(ans,n+m-2*len);
                len=0;
            }
        }

        cout<<ans<<endl;
    }
}
