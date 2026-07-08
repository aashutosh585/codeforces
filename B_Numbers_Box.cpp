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
        int n,m; cin>>n>>m;
        vector<vector<int>>arr(n,vector<int>(m));
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cin>>arr[i][j];
            }
        }     
        int cnt=0,mini=INT_MAX,sum=0;
        
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                int val=arr[i][j];
                if(val<0) cnt++;
                sum+=abs(val);
                mini=min(mini,abs(val));
            }
        }

        if(cnt%2==0) cout<<sum<<endl;
        else cout<<sum-2*mini<<endl;
    }
}