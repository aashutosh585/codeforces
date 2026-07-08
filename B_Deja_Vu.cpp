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
        int n, m; cin>>n>>m; vector<int>a(n), x(m); for(int i=0;i<n;i++) cin>>a[i]; for(int i=0;i<m;i++) cin>>x[i];

        vector<int>b;
        int mx=1;
        for(int i=0;i<m;i++){
            int val=x[i];
            mx=max(mx, val);

            bool f=false;
            for(int j=0;j< (int)b.size();j++){
                if(b[j]==val){
                    f=true;
                    break;
                }
            }
            if(!f) b.push_back(val);
        }

        vector<int>c(mx + 1, 1);
        for(int i=0;i<=mx;i++)  c[i]=(1LL << i);

        for(int j=0;j<(int)b.size();j++){
            for(int i=0;i<n;i++){
                if(a[i]%c[b[j]]==0){
                    a[i]+=c[b[j]-1];
                }
            }
        }

        for(int i=0;i<n;i++) cout<<a[i]<<" ";
        cout<<endl;

    }
}