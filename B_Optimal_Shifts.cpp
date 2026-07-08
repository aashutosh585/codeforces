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
        int n; cin>>n; string s; cin>>s;
       
        vector<int>idx;
        for(int i=0;i<n;i++){
            if(s[i]=='1'){
                idx.push_back(i);
            }
        }

        int m=idx.size();
        if(m==n){
            cout<<0<<endl;
            continue;
        }
        int ans=0;

        for(int i=0;i<m-1;i++){
            int gap= (idx[i+1]-idx[i]-1);
            ans=max(ans,gap);
        }
        

        int f=idx[0];
        int l=idx[m-1];
        ans=max(ans,(f+n-l-1));


        cout<<ans<<endl;
        
    }
}