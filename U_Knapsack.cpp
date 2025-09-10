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


int solve(vector<int>&weight,vector<int>&val,int w,int i){
    if(i==val.size()) return 0;

    int take=0;
    if(w>=weight[i]){
        take=val[i] +solve(weight,val,w-weight[i],i+1);
    }

    int noTake=solve(weight,val,w,i+1);

    return max(take,noTake);  
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
 
    int n,w; cin>>n>>w; vector<int>weight(n),val(n);
    for(int i=0;i<n;i++) cin>> weight[i]>>val[i];

    cout<< solve(weight,val,w,0)<<endl;
}