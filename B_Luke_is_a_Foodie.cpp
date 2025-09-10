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
      int n, k; cin>>n>>k; vector<int>arr(n);
      for(int i=0;i<n;i++) cin>>arr[i];

      int mini=arr[0]-k,maxi=arr[0]+k,cnt=0;
      for(int i=1;i<n;i++){

        int n_mini=arr[i]-k;
        int n_maxi=arr[i]+k;


        if(maxi<n_mini){
          // dbg(i); dbg(n_mini); dbg(n_maxi); dbg(mini); dbg(maxi);
          cnt++;
          mini=n_mini;
          maxi=n_maxi;
        }
        else if(mini>n_maxi){
          // dbg(i); dbg(n_mini); dbg(n_maxi); dbg(mini); dbg(maxi);
          cnt++;
          mini=n_mini;
          maxi=n_maxi;
        }
        else {
          mini=max(mini,n_mini);
          maxi=min(maxi,n_maxi);
        }
      }

      cout<<cnt<<endl;
        
    }
}