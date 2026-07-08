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

        int n,sum=0; cin>>n; vector<int>arr(n);
        for(int i=0;i<n;i++) cin>>arr[i];

        vector<int>ans(n+1);
        vector<int>sor(n);
        for(int i=0;i<n;i++) sor[i]=i;

        sort(sor.begin(),sor.end(),[&](int a,int b){
            return arr[a]>arr[b];
        });

        int p=1; sum=0;
        for(int i=0;i<n;i++){
            if(p>0){
                ans[sor[i]+1]=p;
                sum+=p*2*arr[sor[i]];
                p=p*-1;
            }
            else{
                ans[sor[i]+1]=p;
                p=p*-1;
                sum+=p*2*arr[sor[i]];
                p++;
            
            }
            
        } 
        cout<<sum<<endl;
        for(int i=0;i<n+1;i++) cout<<ans[i]<<" ";
        cout<<endl;

    }
}

