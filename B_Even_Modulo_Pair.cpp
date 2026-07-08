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
        int n; cin>>n; vector<int> a(n);
        for(int i=0;i<n;i++) cin>>a[i];

        bool find=false;

        for(int i=0;i<n && !find;i++){
            for(int j=i+1;j<n;j++){
                if((a[j]%a[i])%2==0){
                    find=true;
                    cout<<a[i]<<" "<<a[j]<<"\n";
                    break;
                }
            }
        }

        if(!find){
            cout<<"-1\n";
        }

        
    }
}